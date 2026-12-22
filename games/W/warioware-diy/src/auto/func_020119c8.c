/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02011718();                            /* extern */
extern M2C_UNK data_020c076c;

void *func_020119c8(void *arg0) {
    func_02011718();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c076c;
    M2C_FIELD(arg0, s32 *, 0x170)  = 0;
    M2C_FIELD(arg0, s32 *, 0x174)  = 0;
    M2C_FIELD(arg0, s32 *, 0x178)  = 0;
    M2C_FIELD(arg0, s32 *, 0x17C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x180)  = 0;
    M2C_FIELD(arg0, s32 *, 0x184)  = 0;
    M2C_FIELD(arg0, s32 *, 0x188)  = 0;
    M2C_FIELD(arg0, u8 *, 0xDF)    = (u8) ((M2C_FIELD(arg0, u8 *, 0xDF) & ~1) | 1);
    return arg0;
}
