#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
    u8 pad8[4];
    u8 xc;
    u8 pad[1];
    u8 xe;
    u8 padf;
    u8 sub[0x1C];
} E;
void func_02131978(void *, u32, s32);
void func_0211b1a8(E *arr, s32 kind, s32 a, s32 b, s8 c) {
    u8 i;
    for (i = 0; i < 0x10; i++) {
        E *e = &arr[i];
        if (!(e->xe & 1)) {
            func_02131978(e->sub, c + (u8) kind * 2, 0);
            e->a      = a;
            arr[i].b  = b;
            arr[i].xc = 3;
            arr[i].xe |= 1;
            return;
        }
    }
}
