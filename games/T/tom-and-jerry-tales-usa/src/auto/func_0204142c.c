#include "m2c.h"
typedef struct {
    u8 name[0x10];
    u8 name2[0x10];
    s32 used;
} E;
extern E data_021a7784[];
extern E data_021a77a4[];
s32 func_0205c0e0(void *, void *);
s32 func_0204142c(void *arg0, void *arg1) {
    s32 i;
    E *p = data_021a7784;
    E *q = data_021a7784;
    for (i = 0; i < 0x40; i++, p++, q++) {
        if (func_0205c0e0(p, arg0) == 0 && func_0205c0e0(q->name2, arg1) == 0 && q->used != 0) {
            return *(s32 *) ((u8 *) data_021a77a4 + i * 0x24);
        }
    }
    return 0;
}
