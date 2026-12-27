#include "m2c.h"
typedef struct {
    u8 pad[8];
    u8 b8;
    u8 b9;
    u8 pad2[6];
    u8 sub[0x60];
    u8 b70;
} E;
void func_0200505c(void *, u8);
void func_020e5f1c(E **arg0) {
    s32 i;
    for (i = 1; i < 0x35; i++) {
        E *e  = arg0[i];
        e->b9 = 0;
        if (e->b70 != 6) {
            func_0200505c(e->sub, e->b8);
        }
    }
}
