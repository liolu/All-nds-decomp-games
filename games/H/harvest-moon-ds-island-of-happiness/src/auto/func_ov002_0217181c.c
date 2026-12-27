#include "m2c.h"

M2C_UNK func_ov002_0216d344();         /* extern */
s32 func_ov002_02184238();                   /* extern */
s32 func_ov002_02184250();                   /* extern */
s32 func_ov002_02184344();                          /* extern */

void func_ov002_0217181c(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_ov002_02184344();
    temp_r4 = func_ov002_02184238(arg0);
    func_ov002_0216d344(temp_r5, temp_r4, func_ov002_02184250(arg0));
}
