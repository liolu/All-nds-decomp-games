#include "m2c.h"

M2C_UNK func_02035e8c();            /* extern */
M2C_UNK func_02092d28();              /* extern */
M2C_UNK func_020a0b08(); /* extern */
M2C_UNK func_020aa550();                      /* extern */

void func_ov002_021584cc(void *arg0) {
    func_020a0b08(arg0, 0x35, 0, 0, -1, 0, -1);
    func_02092d28(arg0 + 0x388, M2C_FIELD(arg0, s8 *, 0x43D), M2C_FIELD(arg0, s8 *, 0x43C));
    func_020aa550(arg0);
    func_02035e8c(0xA4, 2);
}
