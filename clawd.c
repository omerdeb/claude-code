#include <stdio.h>
#include <string.h>

static void print_mascot_unicode(void) {
    printf(" \xe2\x96\x90\xe2\x96\x9b\xe2\x96\x88\xe2\x96\x88\xe2\x96\x88\xe2\x96\x9c\xe2\x96\x8c\n");
    printf("\xe2\x96\x9d\xe2\x96\x9c\xe2\x96\x88\xe2\x96\x88\xe2\x96\x88\xe2\x96\x88\xe2\x96\x88\xe2\x96\x9b\xe2\x96\x98\n");
    printf("  \xe2\x96\x98\xe2\x96\x98 \xe2\x96\x9d\xe2\x96\x9d\n");
}

static void print_mascot_ascii(void) {
    printf(" +-------+\n");
    printf("-| o   o |-\n");
    printf(" |_______|\n");
    printf("  ||   ||\n");
}

static void print_banner(int ascii_only) {
    if (ascii_only) {
        print_mascot_ascii();
    } else {
        print_mascot_unicode();
    }
    printf("CLAUDE-70 rev 0.1 (Jan 1970) -- 4 KB Ferrite-Core Edition\n");
    printf("Model: claude-0.01-vacuum-tube | Context: 64 bytes | Link: 110 baud\n");
}

static void print_help(const char *prog) {
    print_banner(0);
    printf("\nUsage:\n");
    printf("  %s                          Start interactive teletype session\n", prog);
    printf("  %s \"<prompt>\"               Submit a single punch-card prompt\n", prog);
    printf("  %s --help, -h               Show this help text\n", prog);
    printf("  %s --version, -v            Show build date and revision\n", prog);
    printf("  %s --ascii                  Print 7-bit teletype-safe mascot\n", prog);
    printf("  %s --tape-status            Inspect magnetic tape and core memory\n", prog);
    printf("  %s --compact                Rewind /dev/tape0 to reclaim context bytes\n", prog);
    printf("  %s --plan                   Print three-step relay bank plan\n", prog);
    printf("  %s --dangerously-skip-punchcards\n", prog);
    printf("                              Bypass operator card-verification interlock\n");
    printf("\nInteractive commands:\n");
    printf("  /help   /plan   /compact   /cost   /clear   /quit\n");
}

static void print_tape_status(void) {
    printf("TAPE DRIVE 0: MOUNTED (/dev/tape0)\n");
    printf("CORE MEMORY:  4096 BYTES (41 FREE)\n");
    printf("BAUD RATE:    110 bps\n");
    printf("THROUGHPUT:   0.004 tokens/sec\n");
    printf("VACUUM TUBES: WARM\n");
}

static void print_compact(void) {
    printf("Rewinding /dev/tape0... freed 19 bytes of core memory (60 / 64 context bytes free).\n");
}

static void print_plan(void) {
    printf("Entering Plan Mode (warming relay bank)...\n");
    printf("1. Read punch card deck.\n");
    printf("2. Verify operator coffee level.\n");
    printf("3. Wait 55 years for GPUs to be invented.\n");
}

static void print_cost(void) {
    printf("Session cost: 3 punch cards, 1.4m paper tape, $0.18 electricity\n");
}

static void reply_to_prompt(const char *prompt) {
    printf("Reading punch cards for: \"%s\"\n", prompt);
    printf("Thinking (est. 14 minutes on 16-bit bus)...\n");
    printf("Recommendation: check relay #4 and stop indexing past 4096 bytes.\n");
}

static void strip_newline(char *buf) {
    size_t len = strlen(buf);
    while (len > 0 && (buf[len - 1] == '\n' || buf[len - 1] == '\r')) {
        buf[--len] = '\0';
    }
}

static int run_repl(void) {
    char line[256];

    print_banner(0);
    printf("Type /help for commands, or /quit to eject tape.\n\n");

    for (;;) {
        printf("> ");
        fflush(stdout);

        if (fgets(line, (int)sizeof(line), stdin) == NULL) {
            printf("\nTape detached. Goodbye.\n");
            break;
        }

        strip_newline(line);

        if (line[0] == '\0') {
            continue;
        } else if (strcmp(line, "/quit") == 0 || strcmp(line, "exit") == 0) {
            printf("Unmounting /dev/tape0... done.\n");
            break;
        } else if (strcmp(line, "/help") == 0) {
            printf("Commands: /help  /plan  /compact  /cost  /clear  /quit\n");
        } else if (strcmp(line, "/compact") == 0) {
            print_compact();
        } else if (strcmp(line, "/cost") == 0) {
            print_cost();
        } else if (strcmp(line, "/plan") == 0) {
            print_plan();
        } else if (strcmp(line, "/clear") == 0) {
            printf("Advancing teletype roll 4 lines... context ring buffer cleared.\n");
        } else {
            reply_to_prompt(line);
        }
    }

    return 0;
}

int main(int argc, char **argv) {
    if (argc == 1) {
        return run_repl();
    }

    const char *arg = argv[1];

    if (strcmp(arg, "--help") == 0 || strcmp(arg, "-h") == 0) {
        print_help(argv[0]);
        return 0;
    }
    if (strcmp(arg, "--version") == 0 || strcmp(arg, "-v") == 0) {
        printf("CLAUDE-70 rev 0.1 (build date: Jan 6 1970, PDP-11/20)\n");
        return 0;
    }
    if (strcmp(arg, "--ascii") == 0) {
        print_banner(1);
        return 0;
    }
    if (strcmp(arg, "--tape-status") == 0) {
        print_tape_status();
        return 0;
    }
    if (strcmp(arg, "--compact") == 0) {
        print_compact();
        return 0;
    }
    if (strcmp(arg, "--plan") == 0) {
        print_plan();
        return 0;
    }
    if (strcmp(arg, "--dangerously-skip-punchcards") == 0) {
        printf("[WARN] Operator interlock bypassed. Writing directly to /dev/tape0 without card verification.\n");
        return 0;
    }

    print_banner(0);
    reply_to_prompt(arg);
    return 0;
}
