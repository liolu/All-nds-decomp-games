/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020561ac();                                /* extern */
s32 func_02056678();                             /* extern */
s32 func_02056714();                             /* extern */
M2C_UNK func_02056784();                    /* extern */
M2C_UNK func_02056790();                    /* extern */
M2C_UNK func_02056a84();                         /* extern */
M2C_UNK func_02056a8c();                         /* extern */
extern M2C_UNK data_020b2f18;

void func_02056614(void) {
    func_02056784(2, func_02056678(2));
    func_02056790(2, func_02056714(2));
    if ((M2C_FIELD(&data_020b2f18, s32 *, 4) == 0) || ((func_020561ac() & 3) == 1)) {
        func_02056a84(0x0200002B);
        func_02056a8c(0x023E0021);
    }
}
