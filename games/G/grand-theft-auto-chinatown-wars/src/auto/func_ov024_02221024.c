/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov024_02220e58();                          /* extern */
M2C_UNK func_ov024_02220edc();      /* extern */
M2C_UNK func_ov024_02220f20();                /* extern */
s32 func_ov024_02221020();                    /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov024_02226660;

void func_ov024_02221024(void *arg0) {
    s32 sp0[2];
    s32 temp_r0_2;
    s32 temp_r5;
    s32 var_r5;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x1C);
    switch (temp_r0) {
        case 0:
        case 1:
            break;
        case 2:
            var_r5    = func_ov024_02221020(arg0 + 0x20) - 0xC;
            temp_r0_2 = 0x100 - (M2C_FIELD(arg0, s32 *, 0x54) + 9);
            if (var_r5 <= temp_r0_2) {
                var_r5                       = temp_r0_2;
                M2C_FIELD(arg0, u32 *, 0x1C) = 3U;
                M2C_FIELD(arg0, s32 *, 0x50) = (s32) (func_ov024_02220e58() + 0x1E);
            }
            func_ov024_02220edc(arg0 + 0x20, var_r5, 0x64);
            func_ov024_02220edc(arg0 + 0x34, var_r5, 0x76);
            break;
        case 3:
            if (func_ov024_02220e58() > (s32) M2C_FIELD(arg0, s32 *, 0x50)) {
                M2C_FIELD(arg0, u32 *, 0x1C) = 4U;
            }
            break;
        case 4:
            temp_r5 = func_ov024_02221020(arg0 + 0x20) + 0xC;
            if (temp_r5 > 0x108) {
                M2C_FIELD(arg0, s32 *, 0x4C) = -1;
                M2C_FIELD(arg0, u32 *, 0x1C) = 0U;
                func_ov024_02220f20(arg0 + 0x20);
                func_ov024_02220f20(arg0 + 0x34);
            } else {
                func_ov024_02220edc(arg0 + 0x20, temp_r5, 0x64);
                func_ov024_02220edc(arg0 + 0x34, temp_r5, 0x76);
            }
            break;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov024_02226660));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
