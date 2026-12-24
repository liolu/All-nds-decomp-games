#include "m2c.h"

M2C_UNK func_020895f4();                         /* extern */
M2C_UNK func_ov038_021feddc();                /* extern */
M2C_UNK func_ov038_021ff8f8();                /* extern */
M2C_UNK func_ov038_022001b8();                /* extern */

void func_ov038_021fde64(void *arg0) {
    s16 temp_r0;

    func_020895f4(arg0 + 0x3A8);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2C0);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov038_021feddc(arg0);
            return;
        case 1:
            func_ov038_021ff8f8(arg0);
            return;
        case 2:
            func_ov038_022001b8(arg0);
            return;
    }
}
