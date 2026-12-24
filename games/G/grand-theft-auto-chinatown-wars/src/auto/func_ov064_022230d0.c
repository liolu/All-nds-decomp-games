/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov064_02222e30();              /* extern */
M2C_UNK func_ov064_022230f0();                      /* extern */

void func_ov064_022230d0(s32 arg0) {
    func_ov064_02222e30(arg0 + 0x1C, 0);
    func_ov064_022230f0();
    func_ov064_02222e30(arg0 + 0x1C, 1);
    func_ov064_022230f0();
}
