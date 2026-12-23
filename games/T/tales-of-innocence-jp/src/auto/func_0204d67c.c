/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204b9e8();                      /* extern */
M2C_UNK func_0204d46c();                      /* extern */
M2C_UNK func_0205730c();                   /* extern */
M2C_UNK func_02057390();                   /* extern */
extern M2C_UNK data_0210d5f0;
extern M2C_UNK data_0210dc68;

void func_0204d67c(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 == M2C_FIELD(arg2, s32 *, 0x12C)) {
        func_0205730c(&data_0210dc68);
        if (M2C_FIELD(&data_0210d5f0, s32 *, 4) != 0) {
            func_0205730c(M2C_FIELD(&data_0210d5f0, s32 *, 4) + 0x4C8);
        }
        func_0204d46c(arg2);
        M2C_FIELD(arg2, s32 *, 0x12C) = 0;
        M2C_FIELD(arg2, s32 *, 0x130) = 0;
        M2C_FIELD(arg2, s8 *, 0x124)  = 0;
        if ((s32) M2C_FIELD(arg2, s32 *, 0x120) > 0) {
            func_0204b9e8(arg2);
            M2C_FIELD(arg2, s32 *, 0x120) = 0;
        }
        func_02057390(&data_0210dc68);
        if (M2C_FIELD(&data_0210d5f0, s32 *, 4) != 0) {
            func_02057390(M2C_FIELD(&data_0210d5f0, s32 *, 4) + 0x4C8);
        }
    }
}
