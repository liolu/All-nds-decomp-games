/* compiler: dsi/1.2 */
#include "m2c.h"

s8 func_ov000_0206d790();  /* extern */
M2C_UNK func_ov000_0206d9cc();               /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_020744dc();                      /* extern */
extern s8 data_ov000_0208eca0;
extern M2C_UNK func_ov000_0207455c;

void func_ov000_020744a0(void) {
    func_ov000_020744dc();
    func_ov000_0206d9cc(0x20);
    data_ov000_0208eca0 = func_ov000_0206d790(0x3C, -1, 0);
    func_ov000_02071554(&func_ov000_0207455c);
}
