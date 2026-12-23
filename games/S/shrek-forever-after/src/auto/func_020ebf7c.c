/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020ec090();                             /* extern */
s32 func_020ec154();                             /* extern */
M2C_UNK func_020ec1ec();                    /* extern */
M2C_UNK func_020ec1f8();                    /* extern */
extern s32 data_0214d7f4;

void func_020ebf7c(void) {
    if (data_0214d7f4 == 0) {
        data_0214d7f4 = 1;
        func_020ec1ec(0, func_020ec090(0));
        func_020ec1f8(0, func_020ec154(0));
        func_020ec1f8(2, 0);
        func_020ec1ec(2, 0);
        func_020ec1ec(3, func_020ec090(3));
        func_020ec1f8(3, func_020ec154(3));
        func_020ec1ec(4, func_020ec090(4));
        func_020ec1f8(4, func_020ec154(4));
        func_020ec1ec(5, func_020ec090(5));
        func_020ec1f8(5, func_020ec154(5));
        func_020ec1ec(6, func_020ec090(6));
        func_020ec1f8(6, func_020ec154(6));
    }
}
