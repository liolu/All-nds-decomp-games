#include "m2c.h"

s32 func_02006838();                       /* extern */
M2C_UNK func_02038c5c();                /* extern */
M2C_UNK func_0208374c();           /* extern */
M2C_UNK func_020bda24();                            /* extern */
M2C_UNK func_020bdc70();                     /* extern */
M2C_UNK func_020c3780();  /* extern */
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;

void func_020344a4(void *arg0) {
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 var_r6;
    void *var_r7;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_r0 == 8) {
        func_020bda24();
        func_020bdc70(0xF);
        temp_r2 = M2C_FIELD(arg0, u16 *, 0x4F2) << 0xE;
        func_020c3780(0, temp_r2 + 0x06840000, temp_r2 + 0x06800000, 0x4000);
        temp_r2_2 = M2C_FIELD(arg0, u16 *, 0x4F2) << 0xE;
        func_020c3780(0, temp_r2_2 + 0x06860000, temp_r2_2 + 0x06820000, 0x4000);
        M2C_FIELD(arg0, u16 *, 0x4F2) = (u16) (M2C_FIELD(arg0, u16 *, 0x4F2) + 1);
        return;
    }
    if (temp_r0 == 0x17) {
        var_r7 = arg0 + 0x400;
        var_r6 = 0;
        do {
            func_0208374c(&data_020fe578, var_r7);
            var_r6 += 1;
            var_r7 += 0x24;
        } while (var_r6 < 2);
        M2C_FIELD(arg0, s32 *, 0x1C) = 0x18;
    }
    if (func_02006838(&data_020fda08) != 0) {
        M2C_FIELD(arg0, s8 *, 0x3F4) = 1;
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0x14) {
        return;
    }
    func_02038c5c(M2C_FIELD(arg0, s32 *, 0xCC), 0);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0x15;
}
