CC ?= cc
CFLAGS ?= -Wall -Wextra -std=c99 -O2

all: clawd

clawd: clawd.c
	$(CC) $(CFLAGS) -o $@ $<

test: clawd
	./clawd --version
	./clawd --tape-status
	./clawd --compact
	./clawd --plan
	./clawd --dangerously-skip-punchcards
	./clawd --ascii
	./clawd "fix my fortran loop"
	printf '/cost\n/quit\n' | ./clawd

clean:
	rm -f clawd *.o

.PHONY: all test clean
