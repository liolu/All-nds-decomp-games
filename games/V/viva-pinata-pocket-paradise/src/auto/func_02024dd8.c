/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffba44();       /* extern */
M2C_UNK func_01ffba54();              /* extern */
s32 func_01ffbfdc();                   /* extern */
s32 func_01ffd640();                             /* extern */
s32 func_020887c4();                        /* extern */
extern s32 data_020bbf98;

void func_02024dd8(void *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 var_r0;
    s32 var_r0_2;
    u32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x1BC) = func_01ffbfdc(M2C_FIELD(arg0, s32 *, 0x1BC), M2C_FIELD(arg0, s32 *, 0x1C0), 0x666);
    M2C_FIELD(arg0, s32 *, 0x2C)  = (s32) M2C_FIELD(arg0, s32 *, 0x1C4);
    M2C_FIELD(arg0, s32 *, 0x30)  = (s32) M2C_FIELD(arg0, s32 *, 0x1C8);
    M2C_FIELD(arg0, s32 *, 0x34)  = (s32) M2C_FIELD(arg0, s32 *, 0x1CC);
    temp_r0                       = M2C_FIELD(arg0, u32 *, 0x1B4);
    switch (temp_r0) {
        case 2:
            M2C_FIELD(arg0, s32 *, 0x1B8) = (s32) (M2C_FIELD(arg0, s32 *, 0x1B8) + 0x18000);
            temp_r0_2 =
                func_020887c4((func_01ffd640(M2C_FIELD(arg0, s32 *, 0x1B8)) >> 2) + 0x1000, M2C_FIELD(arg0, s32 *, 0x1BC));
            func_01ffba44(arg0, temp_r0_2, temp_r0_2, temp_r0_2);
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x1B8) = (s32) (M2C_FIELD(arg0, s32 *, 0x1B8) + 0x18000);
            temp_r0_3 = func_020887c4(((s32) (func_01ffd640(M2C_FIELD(arg0, s32 *, 0x1B8)) + 0x1000) >> 4) + 0x1000,
                                      M2C_FIELD(arg0, s32 *, 0x1BC));
            func_01ffba44(arg0, temp_r0_3, temp_r0_3, temp_r0_3);
            if (M2C_FIELD(arg0, u8 *, 0x1D4) != 0) {
                var_r0 = data_020bbf98 * 2;
            } else {
                var_r0 = data_020bbf98;
            }
            M2C_FIELD(arg0, s32 *, 0x48) = var_r0;
            break;
        case 0:
            temp_r0_4                    = data_020bbf98 + 0x4000;
            data_020bbf98                = temp_r0_4;
            M2C_FIELD(arg0, s32 *, 0x48) = temp_r0_4;
            temp_r1                      = M2C_FIELD(arg0, s32 *, 0x1BC);
            func_01ffba44(arg0, temp_r1, temp_r1, temp_r1);
            break;
        case 3:
            temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x1BC);
            func_01ffba44(arg0, temp_r1_2, temp_r1_2, temp_r1_2);
            if (M2C_FIELD(arg0, u8 *, 0x1D4) != 0) {
                var_r0_2 = data_020bbf98 * 2;
            } else {
                var_r0_2 = data_020bbf98;
            }
            M2C_FIELD(arg0, s32 *, 0x48) = var_r0_2;
            break;
        case 4:
            M2C_FIELD(arg0, s32 *, 0x48) = (s32) (M2C_FIELD(arg0, s32 *, 0x48) + 0x4000);
            temp_r1_3                    = M2C_FIELD(arg0, s32 *, 0x1BC);
            func_01ffba44(arg0, temp_r1_3, temp_r1_3, temp_r1_3);
            break;
    }
    func_01ffba54(arg0, arg0 + 0x100);
}
