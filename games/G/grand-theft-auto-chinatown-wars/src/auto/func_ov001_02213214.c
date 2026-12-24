/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213dcb8();                       /* extern */
M2C_UNK func_ov001_02212e2c();                   /* extern */
M2C_UNK func_ov001_02212e7c();                      /* extern */
extern M2C_UNK func_ov001_02213238;

s32 func_ov001_02213214(void) {
    func_ov001_02212e2c(3);
    if (func_0213dcb8(&func_ov001_02213238) != 2) {
        func_ov001_02212e7c();
        return 0;
    }
    return 1;
}
