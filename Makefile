CC ?= cc
PREFIX ?= /usr/local

write: src/write.c
	$(CC) -Wall -Wextra src/write.c -o write

install: write
	mkdir -p $(DESTDIR)$(PREFIX)/bin
	cp -f write $(DESTDIR)$(PREFIX)/bin
	chmod 755 $(DESTDIR)$(PREFIX)/bin/write

uninstall:
	rm -f $(DESTDIR)$(PREFIX)/bin/write

clean:
	rm -f write

.PHONY: install uninstall clean
