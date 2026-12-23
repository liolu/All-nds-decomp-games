/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208ef70();                   /* extern */
M2C_UNK func_020939c8(); /* extern */
M2C_UNK func_02093cfc();                   /* extern */
M2C_UNK func_02095e74();                            /* extern */
extern M2C_UNK data_020b0954;
extern M2C_UNK data_020b09b0;
extern M2C_UNK data_020b09bc;
extern M2C_UNK data_020b0e7c;
extern M2C_UNK func_02014834;

void func_02014590(void) {
    func_02095e74();
    func_0208ef70(&data_020b0954);
    M2C_FIELD(&data_020b09b0, s32 *, 8) = 0;
    func_020939c8(&data_020b09bc, &func_02014834, 0, &data_020b0e7c, 0x400, 0xC);
    func_02093cfc(&data_020b09bc);
}
