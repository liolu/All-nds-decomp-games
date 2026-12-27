/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206d790(); /* extern */
M2C_UNK func_ov000_0206d9cc();               /* extern */
M2C_UNK func_ov000_0206dda4();               /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_02072678();                      /* extern */
extern s8 data_ov000_0208ec84;
extern M2C_UNK func_ov000_020726f8;

void func_ov000_02072630(void) {
    data_ov000_0208ec84 = 0;
    func_ov000_02072678();
    func_ov000_0206dda4(0x12);
    func_ov000_0206d790(0x3B, -1, 0);
    func_ov000_0206d9cc(0x17);
    func_ov000_02071554(&func_ov000_020726f8);
}
