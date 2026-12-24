/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136a60();                            /* extern */
s32 func_ov001_02203cb4();                          /* extern */
M2C_UNK func_ov001_022157dc();             /* extern */
extern M2C_UNK data_ov001_0221d874;

void func_ov001_0220733c(void) {
    if (func_ov001_02203cb4() != 1) {
        func_02136a60();
    }
    func_ov001_022157dc(&data_ov001_0221d874);
}
