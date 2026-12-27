#include "m2c.h"

M2C_UNK func_ov002_02180f84();                      /* extern */
M2C_UNK func_ov002_02180fc0();                      /* extern */
M2C_UNK func_ov002_021818b4();            /* extern */

void func_ov002_021816e8(void *arg0, s32 arg1) {
    u8 temp_r4;

    temp_r4 = M2C_FIELD(arg0, u8 *, 5);
    switch (arg1) {                                 /* irregular */
        case 0:
            if ((s32) temp_r4 < (s32) (M2C_FIELD(arg0, u8 *, 6) - 1)) {
                M2C_FIELD(arg0, u8 *, 5) = (u8) (temp_r4 + 1);
            } else {
                M2C_FIELD(arg0, u8 *, 5) = 0U;
            }
            break;
        case 1:
            if (temp_r4 != 0) {
                M2C_FIELD(arg0, u8 *, 5) = (u8) (temp_r4 - 1);
            } else {
                M2C_FIELD(arg0, u8 *, 5) = (u8) (M2C_FIELD(arg0, u8 *, 6) - 1);
            }
            break;
    }
    func_ov002_021818b4(arg0, M2C_FIELD(arg0, u8 *, 5));
    func_ov002_02180f84();
    func_ov002_021818b4(arg0, temp_r4);
    func_ov002_02180fc0();
}
