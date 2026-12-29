/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[8];
    u8 unk_0a;
    u8 unk_0b[0x9D];
    void (*callback)(void);
    u8 pad_ac[8];
    u8 state;
    u8 unk_b5;
    u8 timer;
    u8 pad_b7[0x11];
    void *buffer;
} System;

extern System data_0213b2b4;

s32 func_020045d0(s32, u8);
void func_020047cc(s32, u8, void *, s32);
s32 func_02004950(void);
s32 func_02004618(void);

s32 func_020afb7c(u8 slot, void *dest) {
    s32 result = 0;

    slot &= 0x1F;
    if (func_020045d0(0, slot) != 0) {
        func_020047cc(0, slot, dest, 0x2C0);
        if (func_02004950() != 0) {
            data_0213b2b4.unk_0a = 3;
        } else if (func_02004618() != 0) {
            result = 1;
        }
    }
    return result;
}
