#include "m2c.h"

M2C_UNK func_ov002_02173320(); /* extern */
s32 func_ov002_02173398();              /* extern */
M2C_UNK func_ov002_02177410();                /* extern */
M2C_UNK func_ov002_021780c8();          /* extern */

void func_ov002_021770e0(void *arg0) {
    if (func_ov002_02173398(arg0 + 0xB4, 5) != 0) {
        func_ov002_021780c8(arg0 + 0x130, 1);
    } else {
        func_ov002_02177410(arg0);
    }
    func_ov002_02173320(arg0 + 0xB4, 4, 0);
    M2C_FIELD(arg0, s8 *, 0x1EC) = 0;
}
