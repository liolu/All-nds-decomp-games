/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02081010();               /* extern */
s32 func_0208112c();                  /* extern */
extern M2C_UNK data_020ce540;

void func_020828d8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_0208112c(&data_020ce540, arg0);
    if (temp_r0 != 0) {
        func_02081010(temp_r0, arg1, arg2);
    }
}
