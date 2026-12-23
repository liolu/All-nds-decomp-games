/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201f2e8();                 /* extern */
s32 func_0206ab34();                                /* extern */
extern M2C_UNK data_020a2198;

void *func_0205def4(void *arg0) {
    func_0201f2e8(arg0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a2198;
    M2C_FIELD(arg0, s32 *, 0x638)  = 0;
    M2C_FIELD(arg0, s32 *, 0x634)  = (s32) M2C_FIELD(arg0, s32 *, 0x638);
    M2C_FIELD(arg0, s32 *, 0x63C)  = func_0206ab34();
    M2C_FIELD(arg0, s32 *, 0x644)  = 0;
    M2C_FIELD(arg0, s32 *, 0x640)  = (s32) M2C_FIELD(arg0, s32 *, 0x644);
    M2C_FIELD(arg0, s32 *, 0x648)  = 0;
    M2C_FIELD(arg0, s32 *, 0x624)  = 0;
    return arg0;
}
