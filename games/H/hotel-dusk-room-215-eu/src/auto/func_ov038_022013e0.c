#include "m2c.h"

M2C_UNK func_0208ae08();                         /* extern */
M2C_UNK func_ov038_02202380();                /* extern */
M2C_UNK func_ov038_02202ea8();                /* extern */
M2C_UNK func_ov038_02203768();                /* extern */

void func_ov038_022013e0(void *arg0) {
    s16 temp_r0;

    func_0208ae08(arg0 + 0x3A8);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2C0);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov038_02202380(arg0);
            return;
        case 1:
            func_ov038_02202ea8(arg0);
            return;
        case 2:
            func_ov038_02203768(arg0);
            return;
    }
}
