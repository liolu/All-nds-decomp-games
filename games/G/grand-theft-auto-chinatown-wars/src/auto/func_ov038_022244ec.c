/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov038_022211e0();                       /* extern */
M2C_UNK func_ov038_022212fc();         /* extern */
s32 func_ov038_02224510();                       /* extern */

void func_ov038_022244ec(s32 arg0, s32 arg1) {
    s32 temp_r6;

    temp_r6 = func_ov038_022211e0(arg1 + 0x1C);
    func_ov038_022212fc(arg0, temp_r6, func_ov038_02224510(arg1 + 0x1C));
}
