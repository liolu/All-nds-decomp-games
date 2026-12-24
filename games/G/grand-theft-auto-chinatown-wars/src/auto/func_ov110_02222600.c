/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov110_0222261c();                          /* extern */
M2C_UNK func_ov110_02222634();                   /* extern */
M2C_UNK func_ov110_02222644();                   /* extern */

void func_ov110_02222600(s32 arg0) {
    if (func_ov110_0222261c() != 0) {
        func_ov110_02222634(arg0);
        return;
    }
    func_ov110_02222644(arg0);
}
