/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004c88();                            /* extern */
M2C_UNK func_0204b034();  /* extern */
M2C_UNK func_0204b77c();                      /* extern */
extern M2C_UNK data_020eb890;
extern M2C_UNK data_020eb8d8;
extern M2C_UNK data_020eb8f4;

void *func_0204ad18(void *arg0, s32 arg1, s32 arg2) {
    func_02004c88();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eb8d8;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020eb8f4;
    func_0204b77c(arg0 + 0x10);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_020eb890;
    M2C_FIELD(arg0, s32 *, 0xF4)      = 0;
    M2C_FIELD(arg0, s32 *, 0xF8)      = 0x2D000;
    M2C_FIELD(arg0, s32 *, 0xFC)      = 0;
    func_0204b034(arg0, arg1, 1, arg2, 0x7FFF);
    return arg0;
}
