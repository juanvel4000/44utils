.POSIX:

SUBDIRS = cat echo ln

all:
	for dir in $(SUBDIRS); do \
		(cd "$$dir" && $(MAKE) all) || exit; \
	done

install:
	for dir in $(SUBDIRS); do \
		(cd "$$dir" && $(MAKE) install) || exit; \
	done

install-strip:
	for dir in $(SUBDIRS); do \
		(cd "$$dir" && $(MAKE) install-strip) || exit; \
	done

clean:
	for dir in $(SUBDIRS); do \
		(cd "$$dir" && $(MAKE) clean) || exit; \
	done
