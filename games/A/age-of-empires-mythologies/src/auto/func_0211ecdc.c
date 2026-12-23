/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0211b86c();                       /* extern */
s32 func_0211cf40();   /* extern */
M2C_UNK func_0211ff9c();                    /* extern */
extern M2C_UNK data_02153570;
extern M2C_UNK func_0211ed40;

void func_0211ecdc(void) {
    func_0211ff9c(0x80, func_0211b86c(&func_0211ed40));
    func_0211ff9c(0x1D, func_0211cf40(&func_0211ed40, M2C_FIELD(&data_02153570, u16 *, 6), M2C_FIELD(&data_02153570, u16 *, 2),
                                      M2C_FIELD(&data_02153570, u16 *, 0), (s32) M2C_FIELD(&data_02153570, u16 *, 4)));
}
