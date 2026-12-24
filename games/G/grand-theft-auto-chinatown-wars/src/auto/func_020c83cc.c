/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c81bc();                            /* extern */
extern M2C_UNK data_021629c4;

void *func_020c83cc(void *arg0) {
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;

    func_020c81bc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021629c4;
    M2C_FIELD(arg0, s32 *, 0x13C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x158)  = (s32) M2C_FIELD(arg0, s32 *, 0xB4);
    temp_r3                        = arg0 + 0xB4;
    M2C_FIELD(arg0, s32 *, 0x15C)  = (s32) M2C_FIELD(temp_r3, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x160)  = (s32) M2C_FIELD(temp_r3, s32 *, 8);
    temp_r3_2                      = arg0 + 0x158;
    M2C_FIELD(arg0, s32 *, 0x14C)  = (s32) M2C_FIELD(arg0, s32 *, 0x158);
    M2C_FIELD(arg0, s32 *, 0x150)  = (s32) M2C_FIELD(temp_r3_2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x154)  = (s32) M2C_FIELD(temp_r3_2, s32 *, 8);
    temp_r3_3                      = arg0 + 0x14C;
    M2C_FIELD(arg0, s32 *, 0x140)  = (s32) M2C_FIELD(arg0, s32 *, 0x14C);
    M2C_FIELD(arg0, s32 *, 0x144)  = (s32) M2C_FIELD(temp_r3_3, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x148)  = (s32) M2C_FIELD(temp_r3_3, s32 *, 8);
    return arg0;
}
