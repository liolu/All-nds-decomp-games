#include "m2c.h"
void func_020d7910(void *, s32, s32);
typedef struct E {
    u8 unk_0[8];
    u8 unk_8;
    u8 unk_9;
} E;
typedef struct S {
    E *items[0x54];
    u8 unk_150[0xC];
    u8 unk_15C;
} S;
void func_020d8984(S *arg0, s32 arg1) {
    s32 i;
    arg0->unk_15C = 0;
    for (i = 0; i < 0x54; i++) {
        arg0->items[i]->unk_8 = 0;
        arg0->items[i]->unk_9 = 0;
    }
    func_020d7910(arg0, arg1, 1);
}
