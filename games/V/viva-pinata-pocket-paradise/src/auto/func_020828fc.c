/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02080b34();                        /* extern */
M2C_UNK func_02080f70();          /* extern */
s32 func_0208112c();                  /* extern */
extern M2C_UNK data_020ce540;

void func_020828fc(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r0 = func_0208112c(&data_020ce540, arg0);
    if (temp_r0 != 0) {
        temp_r6 = func_02080b34(temp_r0, 2);
        func_02080f70(temp_r0, arg1, temp_r6, func_02080b34(temp_r0, 4));
    }
}
