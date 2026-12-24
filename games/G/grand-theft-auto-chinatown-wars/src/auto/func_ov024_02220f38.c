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
extern M2C_UNK data_ov024_02226668;

void func_ov024_02220f38(void *arg0) {
    s32 sp0[2];
    s32 var_r1;
    s32 var_r5;
    s32 var_r5_2;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x1C);
    switch (temp_r0) {
        case 0:
            break;
        case 1:
            var_r1 = func_ov024_02221020(arg0 + 0x20) + 0xC;
            if (var_r1 >= 9) {
                var_r1 = 9;
                if (M2C_FIELD(arg0, u8 *, 0x44) == 0) {
                    M2C_FIELD(arg0, u8 *, 0x44) = 1U;
                }
            }
            func_ov024_02220edc(arg0 + 0x20, var_r1, 0x40);
            break;
        case 2:
            var_r5 = func_ov024_02221020(arg0 + 0x20) + 0xC;
            if (var_r5 >= 9) {
                var_r5                       = 9;
                M2C_FIELD(arg0, u32 *, 0x1C) = 3U;
                M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (func_ov024_02220e58() + 0x1E);
            }
            func_ov024_02220edc(arg0 + 0x20, var_r5, 0x40);
            break;
        case 3:
            if (func_ov024_02220e58() > (s32) M2C_FIELD(arg0, s32 *, 0x3C)) {
                M2C_FIELD(arg0, u32 *, 0x1C) = 4U;
            }
            break;
        case 4:
            var_r5_2 = func_ov024_02221020(arg0 + 0x20) - 0xC;
            if (var_r5_2 <= M2C_FIELD(arg0, s32 *, 0x34)) {
                var_r5_2                     = M2C_FIELD(arg0, s32 *, 0x34);
                M2C_FIELD(arg0, s32 *, 0x38) = -1;
                M2C_FIELD(arg0, u32 *, 0x1C) = 0U;
                func_ov024_02220f20(arg0 + 0x20);
            }
            func_ov024_02220edc(arg0 + 0x20, var_r5_2, 0x40);
            break;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov024_02226668));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
