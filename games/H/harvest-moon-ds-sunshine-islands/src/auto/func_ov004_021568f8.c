#include "m2c.h"

M2C_UNK func_02030550();                            /* extern */
M2C_UNK func_ov004_02156a6c();                /* extern */
M2C_UNK func_ov004_02156c20();        /* extern */
M2C_UNK func_ov004_02156dac();        /* extern */
M2C_UNK func_ov004_02159ae0();                   /* extern */
extern M2C_UNK data_ov004_0215c4d4;
extern s32 data_ov004_0215d638;

void *func_ov004_021568f8(void *arg0, s32 arg1, s32 arg2) {
    func_02030550();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_0215c4d4;
    func_ov004_02159ae0(arg0 + 0x14);
    func_ov004_02156c20(arg0 + 0x34, arg0);
    func_ov004_02156dac(arg0 + 0x64, arg0);
    M2C_FIELD(arg0, s32 *, 0x8C) = arg1;
    data_ov004_0215d638          = arg2;
    func_ov004_02156a6c(arg0);
    return arg0;
}
