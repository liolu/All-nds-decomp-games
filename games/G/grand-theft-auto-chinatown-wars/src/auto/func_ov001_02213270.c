/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213d790();                       /* extern */
M2C_UNK func_ov001_02212e7c();                      /* extern */
extern M2C_UNK func_ov001_0221328c;

s32 func_ov001_02213270(void) {
    if (func_0213d790(&func_ov001_0221328c) != 2) {
        func_ov001_02212e7c();
        return 0;
    }
    return 1;
}
