/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213d9c0();                  /* extern */
M2C_UNK func_ov001_02212e2c();                   /* extern */
M2C_UNK func_ov001_02212e7c();                      /* extern */
M2C_UNK func_ov001_022138b0();                      /* extern */
extern M2C_UNK func_ov001_0221334c;

s32 func_ov001_02213324(void) {
    func_ov001_02212e2c(3);
    if (func_0213d9c0(&func_ov001_0221334c, 0) != 2) {
        func_ov001_02212e7c();
        func_ov001_022138b0();
        return 0;
    }
    return 1;
}
