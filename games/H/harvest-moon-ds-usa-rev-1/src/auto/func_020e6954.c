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
extern u8 *data_021cba20;
extern s8 data_0215f85c[], data_0215f87c[], data_0215f884[], data_0215f874[], data_0215f8c4[], data_0215f88c[],
    data_0215f8cc[];
extern s32 func_020cb61c(s32);
extern void func_020e67d4(S *);
void func_020e6954(S *s) {
    E *e  = &((E *) (data_021cba20 + 0x5A54))[s->id - 0x53];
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
            r = data_0215f85c[i];
            break;
        case 1:
            r = data_0215f87c[i];
            break;
        case 2:
            r = data_0215f884[i];
            break;
        case 3:
            r = data_0215f874[i];
            break;
        case 4:
            r = data_0215f8c4[i];
            break;
        case 5:
            r = data_0215f88c[i];
            break;
        case 6:
            r = data_0215f8cc[i];
            break;
    }
    if (func_020cb61c(r) != 0 && e->b3 != 0xFF) {
        e->b3 = e->b3 + 1;
        func_020e67d4(s);
    }
}
