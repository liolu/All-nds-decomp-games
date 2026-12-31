#include "m2c.h"

s32 func_0202abf8();
void func_02034290();
void func_02034264();
s32 func_01ffebd8();
extern M2C_UNK data_021c0648;

s32 func_0204e064(s32 arg0) {
    if (func_0202abf8(arg0, 0) != 0) {
        func_02034290((s32) (u16) func_0202abf8(arg0, 1));
    } else {
        func_02034264((s32) (u16) func_0202abf8(arg0, 1));
    }
    func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
    return 1;
}
