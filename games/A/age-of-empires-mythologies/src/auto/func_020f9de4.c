/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020ee990();                      /* extern */
s32 func_020f9d18();                  /* extern */
s32 func_020f9d8c();                   /* extern */
M2C_UNK func_020fa0a4();     /* extern */
s32 func_02124b24();                                /* extern */
extern M2C_UNK data_02151528;
extern M2C_UNK data_02151530;
extern M2C_UNK data_02151534;
extern s32 data_0216093c;

void func_020f9de4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r1;

    func_020f9d18(arg0, &data_02151528);
    temp_r4 = func_02124b24();
    func_020f9d18(arg0, &data_02151530);
    temp_r7 = func_02124b24();
    temp_r6 = func_020f9d18(arg0, &data_02151534);
    temp_r0 = func_020f9d8c(0, temp_r7, 0);
    if (temp_r0 != -1) {
        M2C_FIELD(func_020ee990(data_0216093c, temp_r0), s32 *, 8) = temp_r4;
        if (temp_r4 > 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        func_020fa0a4(temp_r0, var_r1, 0, temp_r6, 0);
    }
}
