/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02046738();                       /* extern */
s32 func_02047b2c();   /* extern */
M2C_UNK func_0204c560();                    /* extern */
extern M2C_UNK data_020b57f0;
extern M2C_UNK func_0204b470;

void func_0204b40c(void) {
    func_0204c560(0x80, func_02046738(&func_0204b470));
    func_0204c560(0x1D, func_02047b2c(&func_0204b470, M2C_FIELD(&data_020b57f0, u16 *, 6), M2C_FIELD(&data_020b57f0, u16 *, 2),
                                      M2C_FIELD(&data_020b57f0, u16 *, 0), (s32) M2C_FIELD(&data_020b57f0, u16 *, 4)));
}
