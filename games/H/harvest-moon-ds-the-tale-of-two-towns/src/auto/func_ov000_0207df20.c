/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206d790(); /* extern */
M2C_UNK func_ov000_0206de04();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_020715b4();        /* extern */
M2C_UNK func_ov000_0207df84();                      /* extern */
M2C_UNK func_ov000_0207f664();                      /* extern */
M2C_UNK func_ov000_0207ffec();                      /* extern */
extern M2C_UNK func_ov000_0207dff0;

void func_ov000_0207df20(void) {
    s32 sp0;

    func_ov000_0207f664();
    func_ov000_020715b4(0, &sp0);
    func_ov000_0207df84();
    func_ov000_0206d790(0x31, -1, 0);
    if (sp0 != 2) {
        func_ov000_0206de04();
    }
    if (sp0 == 1) {
        func_ov000_0207ffec();
    }
    func_ov000_02071554(&func_ov000_0207dff0);
}
