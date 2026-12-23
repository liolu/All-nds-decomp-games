/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK **func_0200fb3c(); /* extern */
M2C_UNK func_0201354c();             /* extern */
M2C_UNK func_020267fc();                         /* extern */
M2C_UNK func_02066290();              /* extern */
s32 func_020662d4();           /* extern */
M2C_UNK **func_0206ab28();                       /* extern */
extern M2C_UNK data_020a2d94;
extern M2C_UNK data_020ba0a0;

s32 func_02013a60(void *arg0) {
    s32 sp10;
    M2C_UNK **temp_r0;
    M2C_UNK **temp_r0_3;
    M2C_UNK **var_r1;
    s32 temp_r0_2;
    s32 var_r4;
    s32 var_r5;

    if (M2C_FIELD(arg0, s32 *, 8) != -1) {
        func_020267fc(M2C_FIELD(arg0, s32 *, 4));
    }
    temp_r0 = func_0206ab28(0x70);
    if (temp_r0 != NULL) {
        func_0201354c(temp_r0, M2C_FIELD(arg0, s32 *, 4));
        *temp_r0 = &data_020a2d94;
    }
    temp_r0_2 = func_020662d4(&data_020ba0a0, temp_r0);
    if (temp_r0_2 != 0) {
        if (*(u16 *) 0x0400006C != 0x8010) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        if (*(u16 *) 0x0400106C != 0x8010) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
        if ((var_r4 != 0) || (var_r5 != 0)) {
            temp_r0_3 = func_0206ab28(0x1C);
            var_r1    = temp_r0_3;
            if (var_r1 != NULL) {
                sp10   = 0x1000;
                var_r1 = func_0200fb3c(temp_r0_3, 1, var_r4, var_r5, 0xA, 0, &sp10, 0);
            }
            func_020662d4(&data_020ba0a0, var_r1);
        }
        func_02066290(&data_020ba0a0, temp_r0_2);
    }
    return 0;
}
