/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213d63c();                       /* extern */
M2C_UNK func_ov001_02212e2c();                   /* extern */
M2C_UNK func_ov001_02212e7c();                      /* extern */
extern M2C_UNK func_ov001_02213388;

s32 func_ov001_02213364(void) {
    func_ov001_02212e2c(3);
    if (func_0213d63c(&func_ov001_02213388) != 2) {
        func_ov001_02212e7c();
        return 0;
    }
    return 1;
}
