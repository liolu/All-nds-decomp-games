#include "m2c.h"

M2C_UNK func_ov002_02181040();                      /* extern */
s32 func_ov002_02181058();                   /* extern */
s32 func_ov002_021818d0();                          /* extern */
M2C_UNK func_ov002_02182494();     /* extern */

void func_ov002_02184a24(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;

    func_ov002_02181040();
    temp_r4 = func_ov002_021818d0();
    func_ov002_02182494(temp_r4, func_ov002_02181058(arg0), arg1);
}
