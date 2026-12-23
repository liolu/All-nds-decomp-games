/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02001618();                                /* extern */
void *func_0204ed8c();                           /* extern */
M2C_UNK func_0204f18c();                            /* extern */
extern M2C_UNK func_0200397c;

void func_0200d180(void) {
    s32 var_r1;
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = func_0204ed8c(0xE);
    if (temp_r0 != NULL) {
        if (func_02001618() > 0) {
            var_r1 = 0xD6AA21D5;
        } else {
            var_r1 = 0x49101816;
        }
        M2C_FIELD(temp_r0, s32 *, 0x2C)                                                  = var_r1;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r0, void **, 4), void **, 0x20), s32 *, 0x1C) = var_r1;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x48)                                             = &func_0200397c;
        M2C_FIELD(temp_r0, s32 *, 0x3C)                                                  = 0x20;
        M2C_FIELD(temp_r0, s32 *, 0x40)                                                  = 0x10;
    }
    temp_r0_2 = func_0204ed8c(0xF);
    if (temp_r0_2 != NULL) {
        func_0204f18c();
        M2C_FIELD(temp_r0_2, s32 *, 0x2C)                                                  = 0xDACAD3D9;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 4), void **, 0x20), s32 *, 0x1C) = 0xDACAD3D9;
        M2C_FIELD(temp_r0_2, s32 *, 0x3C)                                                  = 0x20;
        M2C_FIELD(temp_r0_2, s32 *, 0x40)                                                  = 0x10;
    }
}
