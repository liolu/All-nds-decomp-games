#include "m2c.h"

extern void free(void *p);

void _ZdlPv(void *p) {
    if (p == 0) {
        return;
    }
    free(p);
}
