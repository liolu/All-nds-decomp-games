/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020ce1b0();                         /* extern */
s32 func_020ce294();                         /* extern */
M2C_UNK func_020ce33c();                /* extern */
M2C_UNK func_020ce350();                /* extern */
extern s32 data_02115be0;

void func_020ce018(void) {
    if (data_02115be0 != 0) {
        return;
    }
    data_02115be0 = 1;
    func_020ce33c(0, func_020ce1b0(0));
    func_020ce350(0, func_020ce294(0));
    func_020ce350(2, 0);
    func_020ce33c(2, 0);
    func_020ce33c(3, func_020ce1b0(3));
    func_020ce350(3, func_020ce294(3));
    func_020ce33c(4, func_020ce1b0(4));
    func_020ce350(4, func_020ce294(4));
    func_020ce33c(5, func_020ce1b0(5));
    func_020ce350(5, func_020ce294(5));
    func_020ce33c(6, func_020ce1b0(6));
    func_020ce350(6, func_020ce294(6));
}
