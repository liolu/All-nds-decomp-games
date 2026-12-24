/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136a60();                            /* extern */
s32 func_0213d660();                       /* extern */
M2C_UNK func_ov001_02212e2c();                   /* extern */
extern M2C_UNK data_ov001_0221d940;
extern M2C_UNK func_ov001_022133a8;

s32 func_ov001_02213978(void) {
    if (M2C_FIELD(M2C_FIELD(&data_ov001_0221d940, void **, 4), s32 *, 0x40) != 1) {
        func_02136a60();
    }
    func_ov001_02212e2c(3);
    if (func_0213d660(&func_ov001_022133a8) != 2) {
        func_ov001_02212e2c(9);
        return 0;
    }
    return 1;
}
