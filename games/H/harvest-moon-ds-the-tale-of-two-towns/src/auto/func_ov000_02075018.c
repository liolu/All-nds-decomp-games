/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206cf50();               /* extern */
M2C_UNK func_ov000_0206d790(); /* extern */
M2C_UNK func_ov000_0206d944();               /* extern */
M2C_UNK func_ov000_0206d9cc();               /* extern */
M2C_UNK func_ov000_0206de04();                      /* extern */
M2C_UNK func_ov000_02070ed8();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_02075078();                      /* extern */
M2C_UNK func_ov000_020806c0();               /* extern */
extern M2C_UNK data_ov000_0208ecac;
extern M2C_UNK func_ov000_02075120;

void func_ov000_02075018(void) {
    M2C_FIELD(&data_ov000_0208ecac, s16 *, 2) = 0;
    func_ov000_02075078();
    func_ov000_0206de04();
    func_ov000_0206d790(0x36, -1, 0);
    func_ov000_0206d944(2);
    func_ov000_0206d9cc(0x22);
    func_ov000_0206cf50(0);
    func_ov000_02070ed8();
    func_ov000_020806c0(0xB);
    func_ov000_02071554(&func_ov000_02075120);
}
