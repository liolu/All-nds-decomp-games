#include "m2c.h"

s32 func_ov002_02181040();                          /* extern */
s32 func_ov002_02181654();                          /* extern */
M2C_UNK func_ov002_02182bd4(); /* extern */
M2C_UNK func_ov002_02182e8c();                      /* extern */
M2C_UNK func_ov002_02183a0c();          /* extern */
s32 func_ov002_02184250();                          /* extern */
s32 func_ov002_021842d4();                   /* extern */
M2C_UNK func_ov002_02184324();               /* extern */
M2C_UNK func_ov002_02185bf0();              /* extern */

void func_ov002_02184b48(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_ov002_02184250();
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov002_021842d4(arg0);
            func_ov002_02182e8c();
            temp_r0_2 = func_ov002_02181654();
            if (temp_r0_2 == 0) {
                func_ov002_02184324(arg0);
                func_ov002_02185bf0(func_ov002_02181040(), 0x5DC);
                return;
            }
            func_ov002_02183a0c(temp_r0_2, arg0);
            return;
        case 1:
            func_ov002_02182bd4(func_ov002_021842d4(arg0), 0, 1);
            return;
    }
}
