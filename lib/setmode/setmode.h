/* compatibility header for setmode interfaces */
#ifndef SETMODE_H
#define SETMODE_H

#include <sys/types.h>

void *setmode(register char *p);
mode_t getmode(void *bbox, mode_t omode);

#endif /* SETMODE_H */
