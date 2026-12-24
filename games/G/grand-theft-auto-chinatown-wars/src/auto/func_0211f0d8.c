/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02143940();
s32 func_0211da64();
s32 func_0211d290();
void func_0211d30c();
void func_0211d364();
extern M2C_UNK data_0216f384;

s32 func_0211f0d8(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp4;
    s32 sp0;
    s32 temp_r2;
    s32 temp_r7;

    if ((arg2 < 2) ||
        (func_02143940(arg1 + M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x44), (s32) &data_0216f384, 2) != 0)) {
        if (func_0211da64(arg0, arg1, arg2) == 0) {
            return 0;
        }
        return 1;
    }
    temp_r7 = arg2 + 2;
    if (func_0211d290(arg0 + 0x50) < temp_r7) {
        return 1;
    }
    sp0 = M2C_FIELD(arg0, s32 *, 0x50);
    sp4 = M2C_FIELD(arg0, s32 *, 0x58);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x40) == 2) {
        func_0211d30c(arg0 + 0x50, arg1, 2);
    }
    func_0211d30c(arg0 + 0x50, (s32) &data_0216f384, 2);
    temp_r2 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x44);
    func_0211d30c(arg0 + 0x50, arg1 + temp_r2, arg2 - temp_r2);
    if (func_0211da64(arg0, sp0 + sp4, temp_r7) == 0) {
        return 0;
    }
    func_0211d364(arg0 + 0x50, -1, temp_r7);
    return 1;
}
