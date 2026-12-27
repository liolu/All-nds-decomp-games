/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206d9cc();               /* extern */
M2C_UNK func_ov000_0206dda4();               /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_0207e1dc();                      /* extern */
M2C_UNK func_ov000_020806c0();               /* extern */
extern s8 data_ov000_0208ed04;
extern M2C_UNK func_ov000_0207e25c;

void func_ov000_0207e19c(void) {
    data_ov000_0208ed04 = 0;
    func_ov000_0207e1dc();
    func_ov000_0206dda4(8);
    func_ov000_0206d9cc(0x29);
    func_ov000_020806c0(0x10);
    func_ov000_02071554(&func_ov000_0207e25c);
}
