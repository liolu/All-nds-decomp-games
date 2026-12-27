#include "m2c.h"

M2C_UNK func_ov002_0216d4e8();              /* extern */
M2C_UNK func_ov002_02181040();                      /* extern */
s32 func_ov002_021818ac();                          /* extern */
s32 func_ov002_02184200();                          /* extern */
M2C_UNK func_ov002_02184324();               /* extern */

void func_ov002_02180664(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_ov002_02184200();
    func_ov002_02184324(arg0);
    func_ov002_02181040();
    func_ov002_0216d4e8(temp_r4, func_ov002_021818ac());
}
