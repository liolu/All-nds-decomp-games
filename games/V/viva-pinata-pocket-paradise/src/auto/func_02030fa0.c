/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02076e44();                            /* extern */
extern M2C_UNK data_020af9dc;

void *func_02030fa0(void *arg0) {
    func_02076e44();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020af9dc;
    M2C_FIELD(arg0, s32 *, 0x54)   = 0;
    M2C_FIELD(arg0, s32 *, 0x58)   = 0;
    M2C_FIELD(arg0, s16 *, 0x66)   = 0;
    M2C_FIELD(arg0, s16 *, 0x62)   = 0;
    return arg0;
}
