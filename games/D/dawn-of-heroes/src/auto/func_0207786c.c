/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02056388();                                /* extern */
void *func_0206cb94();                      /* extern */
s32 func_020777a0();                  /* extern */
s32 func_02077814();                   /* extern */
M2C_UNK func_02077b2c();     /* extern */
extern M2C_UNK data_020a5b38;
extern M2C_UNK data_020a5b40;
extern M2C_UNK data_020a5b44;
extern M2C_UNK data_020c4e40;

void func_0207786c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r1;

    func_020777a0(arg0, &data_020a5b38);
    temp_r4 = func_02056388();
    func_020777a0(arg0, &data_020a5b40);
    temp_r7 = func_02056388();
    temp_r6 = func_020777a0(arg0, &data_020a5b44);
    temp_r0 = func_02077814(0, temp_r7, 0);
    if (temp_r0 != -1) {
        M2C_FIELD(func_0206cb94(M2C_FIELD(&data_020c4e40, s32 *, 0x14), temp_r0), s32 *, 8) = temp_r4;
        if (temp_r4 > 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        func_02077b2c(temp_r0, var_r1, 0, temp_r6, 0);
    }
}
