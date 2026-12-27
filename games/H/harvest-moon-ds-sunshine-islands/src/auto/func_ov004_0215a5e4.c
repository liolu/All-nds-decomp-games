#include "m2c.h"

M2C_UNK func_ov004_02155c80();                      /* extern */
M2C_UNK func_ov004_0215a820();                /* extern */
M2C_UNK func_ov004_0215a834();                /* extern */
M2C_UNK func_ov004_0215a890();                /* extern */
M2C_UNK func_ov004_0215a8c0();                /* extern */
M2C_UNK func_ov004_0215aa4c();                /* extern */
extern M2C_UNK data_ov004_0215d444;

void *func_ov004_0215a5e4(void *arg0, s32 arg1, s32 arg2) {
    func_ov004_02155c80();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_0215d444;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = arg2;
    func_ov004_0215a820(arg0);
    func_ov004_0215a834(arg0);
    func_ov004_0215a890(arg0);
    func_ov004_0215a8c0(arg0);
    func_ov004_0215aa4c(arg0);
    return arg0;
}
