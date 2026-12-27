/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206cf50();               /* extern */
M2C_UNK func_ov000_0206d790(); /* extern */
M2C_UNK func_ov000_0206d944();               /* extern */
M2C_UNK func_ov000_0206d9cc();               /* extern */
M2C_UNK func_ov000_0206de04();                      /* extern */
M2C_UNK func_ov000_0206de74();               /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_020715b4();        /* extern */
M2C_UNK func_ov000_0207d90c();                      /* extern */
M2C_UNK func_ov000_0207d9b4();                      /* extern */
M2C_UNK func_ov000_020806c0();               /* extern */
extern s8 data_ov000_0208ecfc;
extern M2C_UNK func_ov000_0207da4c;

void func_ov000_0207d874(void) {
    s32 sp0;

    data_ov000_0208ecfc = 0;
    func_ov000_0207d90c();
    func_ov000_020715b4(0, &sp0);
    if (sp0 == 0) {
        func_ov000_0206d790(0x31, -1, 0);
    }
    func_ov000_0206d944(2);
    if (sp0 == 0) {
        func_ov000_0206de04();
    }
    func_ov000_0206d9cc(0x2C);
    func_ov000_0206cf50(0);
    func_ov000_0207d9b4();
    func_ov000_0206de74(0);
    func_ov000_020806c0(0xC);
    func_ov000_02071554(&func_ov000_0207da4c);
}
