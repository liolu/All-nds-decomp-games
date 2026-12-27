#include "m2c.h"
typedef struct {
    s8 pad[0x2C];
    u8 used;
    s8 pad2[0x17];
} E;
extern E data_022ebe90[];
void func_021453c0(E *, s32);
void func_021457c4(s32 a) {
    s32 i;
    for (i = 0; i < 16; i++) {
        E *e = &data_022ebe90[i];
        if (e->used) {
            func_021453c0(e, a);
        }
    }
}
