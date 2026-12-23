/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02056678();                             /* extern */
s32 func_02056714();                             /* extern */
M2C_UNK func_02056784();                    /* extern */
M2C_UNK func_02056790();                    /* extern */
extern s32 data_020b2f18;

void func_02056564(void) {
    if (data_020b2f18 == 0) {
        data_020b2f18 = 1;
        func_02056784(0, func_02056678(0));
        func_02056790(0, func_02056714(0));
        func_02056790(2, 0);
        func_02056784(2, 0);
        func_02056784(3, func_02056678(3));
        func_02056790(3, func_02056714(3));
        func_02056784(4, func_02056678(4));
        func_02056790(4, func_02056714(4));
        func_02056784(5, func_02056678(5));
        func_02056790(5, func_02056714(5));
        func_02056784(6, func_02056678(6));
        func_02056790(6, func_02056714(6));
    }
}
