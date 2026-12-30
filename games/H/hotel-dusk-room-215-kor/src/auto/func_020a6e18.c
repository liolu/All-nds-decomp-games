#include "m2c.h"

void func_02006500();
s32 func_020b66d8();
void func_0204cb90();
void func_02051df8();
s32 func_02098c64();
void func_020bc904();
void func_020bfc28();
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_02100ddc;
extern M2C_UNK data_02100f28;
extern M2C_UNK data_02104afc;

void func_020a6e18(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp8[4];

    func_02006500(&data_020fde48, 0, arg2, arg3);
    func_0204cb90(&data_020ffcc0, &data_02100f28, func_020b66d8(&data_02100ddc), 0);
    func_02051df8(&data_020ffcc0);
    if (func_02098c64(&data_02104afc) == 0) {
        return;
    }
    func_020bc904(sp8);
    func_020bfc28(0x04000020, sp8, 0, 0, 0, 0);
    func_020bfc28(0x04000030, sp8, 0, 0, 0, 0);
    func_020bfc28(0x04001020, sp8, 0, 0, 0, 0);
    func_020bfc28(0x04001030, sp8, 0, 0, 0, 0);
}
