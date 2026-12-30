/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 hi, lo;
} Char;

u32 func_0209f6e8(void *);

void func_0209f714(Char *src, Char *dest) {
    u32 i;
    u32 count = func_0209f6e8(src);

    for (i = 0; i < count; i++) {
        dest[i].hi = ((Char *) ((u32) src + i * 2))->hi;
        dest[i].lo = ((Char *) ((u32) src + i * 2))->lo;
    }
    dest[i].hi = 0;
    dest[i].lo = 0;
}
