/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_020715b4();        /* extern */
M2C_UNK func_ov000_02085cb8(); /* extern */
M2C_UNK func_ov000_02086750();      /* extern */
extern M2C_UNK func_ov000_0207dacc;

void func_ov000_0207da4c(void) {
    s32 sp0;

    func_ov000_02085cb8(2, 0, 0x15, 8);
    func_ov000_02086750(0, 0x15);
    func_ov000_020715b4(0, &sp0);
    if (sp0 == 0) {
        func_ov000_02085cb8(2, 1, 1, 8);
        func_ov000_02086750(1, 1);
    }
    func_ov000_02071554(&func_ov000_0207dacc);
}
