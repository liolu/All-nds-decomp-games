/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff86c0();         /* extern */
M2C_UNK func_01ffba44();       /* extern */
M2C_UNK func_01ffba54();              /* extern */
M2C_UNK func_01ffbaa4();              /* extern */
s32 func_01ffbf00();                   /* extern */
M2C_UNK func_02076fc8();                            /* extern */
M2C_UNK func_020773d4(); /* extern */
extern s32 data_027e00d0;

void func_0200be7c(void *arg0) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r4;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x1B4);
    if (temp_r2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x1B4) = (s32) (temp_r2 - 0xCD);
        temp_r1                       = M2C_FIELD(arg0, s32 *, 0x1B4);
        if (temp_r1 < 0) {
            func_02076fc8();
        } else {
            func_01ffba44(arg0, temp_r1, temp_r1, temp_r1);
        }
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x30) > 0) {
        var_r4 = 0x1000;
        func_01ff86c0(arg0 + 0x30, arg0 + 0x1B8, 0xFFFFFCCD);
        if (M2C_FIELD(arg0, u8 *, 0x1C8) != 0) {
            M2C_FIELD(arg0, s32 *, 0x2C) = func_01ffbf00(M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x1BC), 0x333);
            M2C_FIELD(arg0, s32 *, 0x34) = func_01ffbf00(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x1C4), 0x333);
            var_r4                       = func_01ffbf00(M2C_FIELD(arg0, s32 *, 0x3C), 0x1000, 0x19A);
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0x30) < 0) {
            M2C_FIELD(arg0, s32 *, 0x2C)  = (s32) M2C_FIELD(arg0, s32 *, 0x1BC);
            M2C_FIELD(arg0, s32 *, 0x30)  = (s32) M2C_FIELD(arg0, s32 *, 0x1C0);
            M2C_FIELD(arg0, s32 *, 0x34)  = (s32) M2C_FIELD(arg0, s32 *, 0x1C4);
            M2C_FIELD(arg0, s32 *, 0x1B8) = 0;
            var_r4                        = 0x1000;
            func_020773d4(data_027e00d0, 0xF, 4, M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x30),
                          M2C_FIELD(arg0, s32 *, 0x34));
        }
        func_01ffba44(arg0, var_r4, var_r4, var_r4);
    }
    func_01ffba54(arg0, arg0 + 0x100);
    func_01ffbaa4(arg0, arg0 + 0x7C);
}
