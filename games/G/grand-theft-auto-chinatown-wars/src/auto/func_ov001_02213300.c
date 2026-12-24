/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02212e2c();                   /* extern */
M2C_UNK func_ov001_02212e7c();                      /* extern */
s32 func_ov001_02213324();                          /* extern */
M2C_UNK func_ov001_022138c4();                      /* extern */

void func_ov001_02213300(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov001_02212e7c();
        func_ov001_022138c4();
        return;
    }
    if (func_ov001_02213324() == 0) {
        func_ov001_02212e2c(9);
    }
}
