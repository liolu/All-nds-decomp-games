#include "m2c.h"

s32 func_02006820();                       /* extern */
M2C_UNK func_02038d44();                /* extern */
M2C_UNK func_02083b9c();           /* extern */
M2C_UNK func_020bdd10();                            /* extern */
M2C_UNK func_020bdf5c();                     /* extern */
M2C_UNK func_020c3a6c();  /* extern */
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;

void func_020345a8(void *arg0) {
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 var_r6;
    void *var_r7;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_r0 == 8) {
        func_020bdd10();
        func_020bdf5c(0xF);
        temp_r2 = M2C_FIELD(arg0, u16 *, 0x4F2) << 0xE;
        func_020c3a6c(0, temp_r2 + 0x06840000, temp_r2 + 0x06800000, 0x4000);
        temp_r2_2 = M2C_FIELD(arg0, u16 *, 0x4F2) << 0xE;
        func_020c3a6c(0, temp_r2_2 + 0x06860000, temp_r2_2 + 0x06820000, 0x4000);
        M2C_FIELD(arg0, u16 *, 0x4F2) = (u16) (M2C_FIELD(arg0, u16 *, 0x4F2) + 1);
        return;
    }
    if (temp_r0 == 0x17) {
        var_r7 = arg0 + 0x400;
        var_r6 = 0;
        do {
            func_02083b9c(&data_020fea78, var_r7);
            var_r6 += 1;
            var_r7 += 0x24;
        } while (var_r6 < 2);
        M2C_FIELD(arg0, s32 *, 0x1C) = 0x18;
    }
    if (func_02006820(&data_020fdf08) != 0) {
        M2C_FIELD(arg0, s8 *, 0x3F4) = 1;
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0x14) {
        return;
    }
    func_02038d44(M2C_FIELD(arg0, s32 *, 0xCC), 0);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0x15;
}
