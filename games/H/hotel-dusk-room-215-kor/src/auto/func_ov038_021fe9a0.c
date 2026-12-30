#include "m2c.h"

M2C_UNK func_0208a314();                         /* extern */
M2C_UNK func_ov038_021ff93c();                /* extern */
M2C_UNK func_ov038_02200464();                /* extern */
M2C_UNK func_ov038_02200d24();                /* extern */

void func_ov038_021fe9a0(void *arg0) {
    s16 temp_r0;

    func_0208a314(arg0 + 0x3A8);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2C0);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov038_021ff93c(arg0);
            return;
        case 1:
            func_ov038_02200464(arg0);
            return;
        case 2:
            func_ov038_02200d24(arg0);
            return;
    }
}
