/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206d790(); /* extern */
M2C_UNK func_ov000_0206d944();               /* extern */
M2C_UNK func_ov000_0206d9cc();               /* extern */
M2C_UNK func_ov000_0206dda4();               /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_0207e410();                      /* extern */
extern s8 data_ov000_0208ed08;
extern M2C_UNK func_ov000_0207e4b8;

void func_ov000_0207e3c0(void) {
    data_ov000_0208ed08 = 0;
    func_ov000_0207e410();
    func_ov000_0206dda4(8);
    func_ov000_0206d790(0x38, -1, 0);
    func_ov000_0206d944(1);
    func_ov000_0206d9cc(0x27);
    func_ov000_02071554(&func_ov000_0207e4b8);
}
