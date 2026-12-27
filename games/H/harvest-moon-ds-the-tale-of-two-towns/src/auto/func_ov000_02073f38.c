/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206d790(); /* extern */
M2C_UNK func_ov000_0206d9cc();               /* extern */
M2C_UNK func_ov000_0206dda4();               /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_02073f80();                      /* extern */
extern s8 data_ov000_0208ec98;
extern M2C_UNK func_ov000_02074000;

void func_ov000_02073f38(void) {
    data_ov000_0208ec98 = 0;
    func_ov000_02073f80();
    func_ov000_0206dda4(0x13);
    func_ov000_0206d790(0x3C, -1, 0);
    func_ov000_0206d9cc(0x1B);
    func_ov000_02071554(&func_ov000_02074000);
}
