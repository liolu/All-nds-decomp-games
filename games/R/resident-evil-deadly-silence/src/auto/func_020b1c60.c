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

u32 func_020afa04(void);
void func_020047cc(s32, u8, void *, s32);
s32 func_020045d0(s32, u8);
s32 func_02004608(void);

u32 func_020b1c60(void) {
    u8 slot;
    u8 retry;
    u32 result;

    result = func_020afa04();

    for (slot = 0; slot < 5; slot++) {
        retry = 5;
        func_020047cc(0, slot, data_0213b2b4.buffer, 0x2C0);
    again:
        switch (func_02004608()) {
            case 2:
                result |= 1 << slot;
                retry--;
                if (retry != 0 && func_020045d0(0, slot) != 0) {
                    func_020047cc(0, slot, data_0213b2b4.buffer, 0x2C0);
                    goto again;
                }
                break;
            case -1:
                data_0213b2b4.unk_0a = 2;
                goto done;
            case 1:
                if (retry != 5) {
                    result |= 1 << (slot + 16);
                }
                break;
            case 0:
            case 3:
                break;
        }
    }
done:
    return result;
}
