/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206cf50();               /* extern */
M2C_UNK func_ov000_0206d790(); /* extern */
M2C_UNK func_ov000_0206d944();               /* extern */
M2C_UNK func_ov000_0206d9cc();               /* extern */
M2C_UNK func_ov000_0206de04();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_0207bf00();                      /* extern */
M2C_UNK func_ov000_0207f634();                      /* extern */
M2C_UNK func_ov000_0207f698();                      /* extern */
M2C_UNK func_ov000_020806c0();               /* extern */
extern M2C_UNK data_ov000_0208ece8;
extern M2C_UNK func_ov000_0207bfa8;

void func_ov000_0207be94(void) {
    M2C_FIELD(&data_ov000_0208ece8, s16 *, 2) = 0;
    M2C_FIELD(&data_ov000_0208ece8, s8 *, 0)  = 0;
    func_ov000_0207bf00();
    func_ov000_0206d790(0x33, -1, 0);
    func_ov000_0206de04();
    func_ov000_0206d944(2);
    func_ov000_0206d9cc(0x33);
    func_ov000_0206cf50(0);
    func_ov000_0207f634();
    func_ov000_0207f698();
    func_ov000_020806c0(0xA);
    func_ov000_02071554(&func_ov000_0207bfa8);
}
