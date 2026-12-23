/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204bb4c();                      /* extern */
M2C_UNK func_0204d4d8();                      /* extern */
M2C_UNK func_0205730c();                   /* extern */
M2C_UNK func_02057390();                   /* extern */
extern M2C_UNK data_0210d5f0;
extern M2C_UNK data_0210dc68;

void func_0204d46c(void *arg0) {
    func_0205730c(&data_0210dc68);
    if (M2C_FIELD(&data_0210d5f0, s32 *, 4) != 0) {
        func_0205730c(M2C_FIELD(&data_0210d5f0, s32 *, 4) + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1E) >> 0x1F) != 0) {
        func_0204bb4c(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x170)(arg0);
    }
    func_0204d4d8(arg0);
    func_02057390(&data_0210dc68);
    if (M2C_FIELD(&data_0210d5f0, s32 *, 4) != 0) {
        func_02057390(M2C_FIELD(&data_0210d5f0, s32 *, 4) + 0x4C8);
    }
}
