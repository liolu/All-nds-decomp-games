/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008f78();                             /* extern */
s32 func_020104f0();                        /* extern */
M2C_UNK func_0201806c();               /* extern */
extern M2C_UNK data_020b0650;
extern M2C_UNK data_020b06d0;

void func_02010558(s32 arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = func_02008f78(arg1);
    if ((M2C_FIELD(&data_020b0650, void **, 0x20) != NULL) &&
        (M2C_FIELD(M2C_FIELD(&data_020b0650, void **, 0x20), s32 *, 0x10) != 0)) {
        if ((M2C_FIELD(M2C_FIELD(&data_020b0650, void **, 0x20), s32 *, 0x14) != 0) &&
            (M2C_FIELD(M2C_FIELD(&data_020b0650, void **, 0x20), s32 *, 0x20) == 0)) {
            func_0201806c(arg0, 1, 1);
            return;
        }
        func_0201806c(arg0, 1, 0);
        return;
    }
    if (temp_r1 == 0) {
        func_0201806c(arg0, 1, 0);
        return;
    }
    if (func_020104f0(M2C_FIELD(&data_020b0650, s32 *, 0x18) + 0x108,
                      temp_r1 + M2C_FIELD(M2C_FIELD(&data_020b06d0, void **, 0x4C), s32 *, 0x158)) != 0) {
        func_0201806c(arg0, 1, 1);
        return;
    }
    func_0201806c(arg0, 1, 0);
}
