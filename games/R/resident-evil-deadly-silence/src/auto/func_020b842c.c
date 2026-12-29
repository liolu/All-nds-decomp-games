/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Bank {
    s32 id;
    s32 buffer;
} Bank;

extern Bank data_0213abcc[];
void func_020b86cc(s32 line);
void func_0200d820(s32 id, s32 mask);
void func_020b83e0(s32 slot);
s32 func_0200d958(s32 id, s32 mask);
s32 func_020b86e8(s32 size);
void func_0200d8b4(s32 id, s32 buffer, s32 mask);

s32 func_020b842c(s32 slot, s32 id) {
    Bank *bank;
    s32 buffer;

    func_020b86cc(0x288);
    bank = &data_0213abcc[slot];
    switch (slot) {
        case 0:
        case 1:
            if (bank->id != 0 && bank->buffer != 0) {
                func_0200d820(bank->id, 6);
            }
            buffer = bank->buffer;
            break;
        default:
            if (bank->id == id) {
                return 1;
            }
            func_020b83e0(slot);
            buffer = func_020b86e8(func_0200d958(id, 6));
            break;
    }
    func_020b86cc(0x2A5);
    bank->id     = id;
    bank->buffer = buffer;
    if (buffer == 0) {
        return 0;
    }
    func_0200d8b4(bank->id, bank->buffer, 6);
    return 1;
}
