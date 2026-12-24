/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c20c8();                            /* extern */
M2C_UNK func_020c29bc();                      /* extern */
extern M2C_UNK data_02162a4c;

void *func_020c81bc(void *arg0, void *arg1, s16 arg2, s16 arg3) {
    func_020c20c8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02162a4c;
    M2C_FIELD(arg0, s8 *, 0x138)   = 0;
    M2C_FIELD(arg0, s32 *, 0x120)  = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x124)  = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x128)  = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xB4)   = (s32) M2C_FIELD(arg0, s32 *, 0x120);
    M2C_FIELD(arg0, s32 *, 0xB8)   = (s32) M2C_FIELD(arg0, s32 *, 0x124);
    M2C_FIELD(arg0, s32 *, 0xBC)   = (s32) M2C_FIELD(arg0, s32 *, 0x128);
    M2C_FIELD(arg0, s16 *, 0xE0)   = arg2;
    M2C_FIELD(arg0, s16 *, 0xE4)   = arg3;
    func_020c29bc(arg0);
    return arg0;
}
