/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02063ee8();                           /* extern */
M2C_UNK func_020db420();                 /* extern */
M2C_UNK func_020dbcf8();                      /* extern */
extern M2C_UNK data_0214dd4c;

void *func_020db7b0(void *arg0, s32 *arg1) {
    s32 sp0;
    void *temp_r0;
    void *temp_r0_2;

    func_020db420(arg0, *arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214dd4c;
    temp_r0                        = arg0 + 0xC;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(temp_r0, s32 *, 4)   = 0;
    M2C_FIELD(temp_r0, s32 *, 8)   = 0;
    temp_r0_2                      = arg0 + 0x18;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(temp_r0_2, s32 *, 4) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 8) = 0;
    sp0                            = 0xFE344D05;
    M2C_FIELD(arg0, s32 *, 0x24)   = func_02063ee8(&sp0);
    M2C_FIELD(arg0, s32 **, 0x28)  = arg1;
    func_020dbcf8(arg0);
    return arg0;
}
