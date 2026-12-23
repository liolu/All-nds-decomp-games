/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020ade24();                             /* extern */
s32 func_020adec4();                             /* extern */
M2C_UNK func_020adf38();                    /* extern */
M2C_UNK func_020adf44();                    /* extern */
extern s32 data_020f3184;

void func_020add2c(void) {
    if (data_020f3184 == 0) {
        data_020f3184 = 1;
        func_020adf38(0, func_020ade24(0));
        func_020adf44(0, func_020adec4(0));
        func_020adf44(2, 0);
        func_020adf38(2, 0);
        func_020adf38(3, func_020ade24(3));
        func_020adf44(3, func_020adec4(3));
        func_020adf38(4, func_020ade24(4));
        func_020adf44(4, func_020adec4(4));
        func_020adf38(5, func_020ade24(5));
        func_020adf44(5, func_020adec4(5));
        func_020adf38(6, func_020ade24(6));
        func_020adf44(6, func_020adec4(6));
    }
}
