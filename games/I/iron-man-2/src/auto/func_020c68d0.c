/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004c74();                            /* extern */
M2C_UNK func_02008410();                         /* extern */
M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_0203ffcc();                         /* extern */
extern M2C_UNK data_02190b90;
extern M2C_UNK data_02190bac;

void *func_020c68d0(void *arg0) {
    s32 temp_r4;

    func_02004c74();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02190b90;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_02190bac;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s8 *, 0x24)    = 0;
    temp_r4                        = M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    if (temp_r4 != 0) {
        func_0203ffcc(temp_r4 + 0x48);
        func_02008410(temp_r4 + 0x10);
        func_02009958(temp_r4);
    }
    return arg0;
}
