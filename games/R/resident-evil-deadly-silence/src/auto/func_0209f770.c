/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 hi, lo;
} Char;

u32 func_0209f6e8(u16 *);

void func_0209f770(u16 *src, Char *dest) {
    u32 j;
    const u16 *table = data_02120c74;
    u32 count;
    s32 i;
    count = func_0209f6e8(src);
    for (i = 0; i < count; i++) {
        for (j = 0; data_02120c74[j * 2] != 0; j++) {
            if (src[i] == data_02120c74[j * 2]) {

                dest[i].hi = ((Char *) &data_02120c74[j * 2 + 1])->lo;
                dest[i].lo = ((Char *) &data_02120c74[j * 2 + 1])->hi;
                break;
            }
        }
    }
    if (i != 10) {
        dest[i].hi = 0;
        dest[i].lo = 0;
    }
}
