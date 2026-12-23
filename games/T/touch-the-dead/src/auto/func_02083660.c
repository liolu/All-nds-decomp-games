/* compiler: 1.2/sp3 -thumb */
#include "m2c.h"

M2C_UNK func_0208aaa4();                    /* extern */
extern s32 data_020d0878;

void func_02083660(s32 arg0) {
    if (arg0 != 0) {
        func_0208aaa4(arg0, 0);
        data_020d0878 &= ~arg0;
    }
}
