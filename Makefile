CC ?= cc
PREFIX ?= /usr/local

wrt: src/wrt.c
	$(CC) -Wall -Wextra src/wrt.c -o wrt

install: wrt
	mkdir -p $(DESTDIR)$(PREFIX)/bin
	cp -f wrt $(DESTDIR)$(PREFIX)/bin
	chmod 755 $(DESTDIR)$(PREFIX)/bin/wrt

uninstall:
	rm -f $(DESTDIR)$(PREFIX)/bin/wrt

clean:
	rm -f wrt

.PHONY: install uninstall clean
