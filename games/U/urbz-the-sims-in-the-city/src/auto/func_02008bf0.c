/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();                  /* extern */
M2C_UNK func_02000e54();             /* extern */
M2C_UNK func_02000f34();             /* extern */
M2C_UNK func_02001d00();                      /* extern */

void func_02008bf0(void *arg0) {
    s32 var_r0;
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x105);
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_02000f34(arg0, 9);
            func_02000e54(arg0, 0x13);
            func_02001d00(arg0);
            return;
        case 19:
            if (M2C_FIELD(arg0, s32 *, 0xC) & 0x400000) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            if (var_r0 != 1) {
                return;
            }
            func_02000f34(arg0, 4);
            func_02000e20(arg0, M2C_FIELD(arg0, u8 *, 0x10A));
            func_02000e54(arg0, 2);
            return;
    }
}
