/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov088_02224dc4();                      /* extern */
M2C_UNK func_ov088_022281ec();                   /* extern */
M2C_UNK func_ov088_022286ec();                   /* extern */

void func_ov088_022281c8(s32 arg0, s32 arg1) {
    func_ov088_02224dc4();
    switch (arg1) {                                 /* irregular */
        case 0:
            func_ov088_022281ec(arg0);
            return;
        case 1:
            func_ov088_022286ec(arg0);
            return;
    }
}
