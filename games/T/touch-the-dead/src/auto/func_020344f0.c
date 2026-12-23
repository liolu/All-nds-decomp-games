/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020344f0(void *arg0) {
    s32 temp_r2;
    void *var_r1;

    M2C_FIELD(arg0, s32 *, 0x190) = 0;
    var_r1                        = M2C_FIELD(arg0, void **, 0x28);
    if (var_r1 != NULL) {
        var_r1 -= 4;
    }
    temp_r2 = M2C_FIELD(var_r1, s32 *, 8);
    switch (temp_r2) {                              /* irregular */
        case 0xBEE36D16:
            M2C_FIELD(arg0, s32 *, 0x2B8) = 0x2A141149;
            M2C_FIELD(arg0, s32 *, 0x2BC) = 0;
            return;
        case 0x8C12374C:
            M2C_FIELD(arg0, s32 *, 0x2B8) = 0xAC85EEAE;
            M2C_FIELD(arg0, s32 *, 0x2BC) = 0;
            return;
        case 0xA495F348:
            M2C_FIELD(arg0, s32 *, 0x2B8) = 0x30628F17;
            M2C_FIELD(arg0, s32 *, 0x2BC) = 0;
            return;
    }
}
