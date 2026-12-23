/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02006d88();                            /* extern */
M2C_UNK func_02162cdc();                    /* extern */
extern M2C_UNK data_0218039c;
extern s8 data_021a5984;

void func_0200ba54(s32 arg0) {
    func_02006d88();
    data_021a5984 = 1;
    func_02162cdc(arg0, M2C_FIELD(&data_0218039c, s32 *, 4));
    func_02006d88();
    data_021a5984 = 0;
}
