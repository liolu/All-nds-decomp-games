#include "m2c.h"

extern void OS_FreeToHeap(int, int, void *);

void __sys_free(void *p) {
    OS_FreeToHeap(0, -1, p);
}
