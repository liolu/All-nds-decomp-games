/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202b874();                    /* extern */
M2C_UNK func_0203c848();              /* extern */
void *func_0206ab28();                           /* extern */
extern M2C_UNK data_0209fdbc;
extern M2C_UNK data_020a6944;
extern M2C_UNK data_020a95c8;

void func_0204a7f8(void *arg0) {
    s32 temp_r0_3;
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4) + 0x48;
    if ((s32) M2C_FIELD(temp_r0, s32 *, 0x20) >= (s32) M2C_FIELD(temp_r0, s32 *, 0x24)) {
        temp_r0_2 = func_0206ab28(0x18);
        if (temp_r0_2 != NULL) {
            temp_r0_3                           = M2C_FIELD(arg0, s32 *, 4);
            M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_0209fdbc;
            M2C_FIELD(temp_r0_2, s32 *, 4)      = temp_r0_3;
            M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_020a95c8;
            M2C_FIELD(temp_r0_2, s32 *, 8)      = -1;
            M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_020a6944;
            M2C_FIELD(temp_r0_2, s32 *, 0xC)    = -1;
            M2C_FIELD(temp_r0_2, s32 *, 0x10)   = 0xB4;
            M2C_FIELD(temp_r0_2, s8 *, 0x14)    = 0;
            func_0202b874(temp_r0_3, 1);
        }
        func_0203c848(arg0, temp_r0_2);
    }
}
