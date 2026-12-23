/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02080ec8();                            /* extern */
s32 func_0208112c();                  /* extern */
M2C_UNK func_02081174();              /* extern */
extern M2C_UNK data_020ce540;

void func_02082810(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_0208112c(&data_020ce540, arg0);
    if (temp_r0 != 0) {
        func_02080ec8();
        func_02081174(&data_020ce540, temp_r0);
    }
}
