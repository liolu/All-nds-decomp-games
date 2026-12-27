#include "m2c.h"

M2C_UNK func_02010080();    /* extern */
void *func_0207cbc0(); /* extern */

void func_020ccbd4(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_5;
    void *temp_r0_6;
    void *temp_r0_7;

    temp_r0                           = func_0207cbc0(M2C_FIELD(arg0, s32 *, 0x60), 1, 5, 0x1809, 7, 4);
    M2C_FIELD(temp_r0, s8 *, 0x14)    = 2;
    M2C_FIELD(temp_r0, s16 *, 0x10)   = 0;
    M2C_FIELD(temp_r0, s8 *, 0x15)    = 4;
    temp_r0_2                         = func_0207cbc0(M2C_FIELD(arg0, s32 *, 0x60), 1, 6, 0x1809, 7, 4);
    M2C_FIELD(temp_r0_2, s8 *, 0x14)  = 2;
    M2C_FIELD(temp_r0_2, s16 *, 0x10) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0x15)  = 4;
    temp_r0_3                         = func_0207cbc0(M2C_FIELD(arg0, s32 *, 0x60), 1, 2, 0x1412, 7, 4);
    M2C_FIELD(temp_r0_3, s8 *, 0x14)  = 3;
    M2C_FIELD(temp_r0_3, s16 *, 0x10) = 1;
    M2C_FIELD(temp_r0_3, s8 *, 0x15)  = 4;
    func_02010080(temp_r0_3, 0, 0);
    temp_r0_4                         = func_0207cbc0(M2C_FIELD(arg0, s32 *, 0x60), 1, 7, 0x1412, 7, 4);
    M2C_FIELD(temp_r0_4, s8 *, 0x14)  = 2;
    M2C_FIELD(temp_r0_4, s16 *, 0x10) = -1;
    M2C_FIELD(temp_r0_4, s8 *, 0x15)  = 4;
    func_02010080(temp_r0_4, 1, 0);
    temp_r0_5                         = func_0207cbc0(M2C_FIELD(arg0, s32 *, 0x60), 1, 3, 0x1811, 8, 1);
    M2C_FIELD(temp_r0_5, s8 *, 0x14)  = 2;
    M2C_FIELD(temp_r0_5, s16 *, 0x10) = -1;
    M2C_FIELD(temp_r0_5, s8 *, 0x15)  = 3;
    temp_r0_6                         = func_0207cbc0(M2C_FIELD(arg0, s32 *, 0x60), 1, 4, 0x1811, 8, 1);
    M2C_FIELD(temp_r0_6, s8 *, 0x14)  = 2;
    M2C_FIELD(temp_r0_6, s16 *, 0x10) = -1;
    M2C_FIELD(temp_r0_6, s8 *, 0x15)  = 3;
    temp_r0_7                         = func_0207cbc0(M2C_FIELD(arg0, s32 *, 0x60), 1, 0xA, 0x1811, 8, 1);
    M2C_FIELD(temp_r0_7, s8 *, 0x14)  = 2;
    M2C_FIELD(temp_r0_7, s16 *, 0x10) = -1;
    M2C_FIELD(temp_r0_7, s8 *, 0x15)  = 3;
}
