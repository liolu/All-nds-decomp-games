#include "m2c.h"
typedef struct {
    u8 p0;
    u8 b1;
    u8 b2;
    u8 b3;
    u8 pad[8];
} E;
typedef struct {
    s32 x0;
    s32 id;
} S;
extern u8 *data_021c0e20;
extern s8 data_02154d84[], data_02154da4[], data_02154dac[], data_02154d9c[], data_02154dec[], data_02154db4[],
    data_02154df4[];
extern s32 func_020c0740(s32);
extern void func_020db88c(S *);
void func_020dba0c(S *s) {
    E *e  = &((E *) (data_021c0e20 + 0x5A54))[s->id - 0x53];
    s32 r = 0;
    s32 i;
    if (e->b2 <= 0x32) {
        i = 0;
    } else if (e->b2 <= 0x64) {
        i = 1;
    } else if (e->b2 <= 0x96) {
        i = 2;
    } else if (e->b2 <= 0xC8) {
        i = 3;
    } else {
        i = 4;
    }
    switch (e->b1) {
        case 0:
            r = data_02154d84[i];
            break;
        case 1:
            r = data_02154da4[i];
            break;
        case 2:
            r = data_02154dac[i];
            break;
        case 3:
            r = data_02154d9c[i];
            break;
        case 4:
            r = data_02154dec[i];
            break;
        case 5:
            r = data_02154db4[i];
            break;
        case 6:
            r = data_02154df4[i];
            break;
    }
    if (func_020c0740(r) != 0 && e->b3 != 0xFF) {
        e->b3 = e->b3 + 1;
        func_020db88c(s);
    }
}
