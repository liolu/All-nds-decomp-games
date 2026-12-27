#include "m2c.h"

s32 func_ov002_02184200();                   /* extern */
s32 func_ov002_02184228();                   /* extern */
s32 func_ov002_02184324();                          /* extern */
M2C_UNK func_ov002_02186894();         /* extern */

void func_ov002_02186370(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_ov002_02184324();
    temp_r4 = func_ov002_02184228(arg0);
    func_ov002_02186894(temp_r5, temp_r4, func_ov002_02184200(arg0));
}
