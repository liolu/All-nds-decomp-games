/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202fe04();                      /* extern */
M2C_UNK func_0204078c();                            /* extern */
extern M2C_UNK data_0205f430;

void *func_0203d6b4(void *arg0, s8 arg1) {
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;

    func_0204078c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205f430;
    M2C_FIELD(arg0, s8 *, 0x48C)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x490)  = 0;
    M2C_FIELD(arg0, s32 *, 0x494)  = 0;
    M2C_FIELD(arg0, s32 *, 0x498)  = 0;
    func_0202fe04(arg0 + 0x49C);
    temp_r1                            = arg0 + 0x4AC;
    M2C_FIELD(arg0, s32 *, 0x4AC)      = 0;
    M2C_FIELD(temp_r1, s32 *, 4)       = 0;
    M2C_FIELD(temp_r1, void **, 0xC)   = (void *) (temp_r1 + 4);
    M2C_FIELD(arg0, s32 *, 0x4BC)      = 0;
    temp_r1_2                          = arg0 + 0x4D0;
    M2C_FIELD(arg0, s32 *, 0x4D0)      = 0;
    M2C_FIELD(temp_r1_2, s32 *, 4)     = 0;
    M2C_FIELD(temp_r1_2, void **, 0xC) = (void *) (temp_r1_2 + 4);
    temp_r1_3                          = arg0 + 0x4E0;
    M2C_FIELD(arg0, s32 *, 0x4E0)      = 0;
    M2C_FIELD(temp_r1_3, s32 *, 4)     = 0;
    M2C_FIELD(temp_r1_3, void **, 0xC) = (void *) (temp_r1_3 + 4);
    M2C_FIELD(arg0, s32 *, 0x4F0)      = 0;
    M2C_FIELD(arg0, s32 *, 0x4F4)      = 0;
    temp_r1_4                          = arg0 + 0x4F8;
    M2C_FIELD(arg0, s32 *, 0x4F8)      = 0;
    M2C_FIELD(temp_r1_4, s32 *, 4)     = 0;
    M2C_FIELD(temp_r1_4, void **, 0xC) = (void *) (temp_r1_4 + 4);
    M2C_FIELD(arg0, s8 *, 0x508)       = 0;
    M2C_FIELD(arg0, s8 *, 0x509)       = 0;
    M2C_FIELD(arg0, s32 *, 0x50C)      = 0;
    return arg0;
}
