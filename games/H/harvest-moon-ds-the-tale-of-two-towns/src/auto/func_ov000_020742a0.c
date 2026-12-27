/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206d9cc();               /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_020742d0();                      /* extern */
extern s8 data_ov000_0208ec9c;
extern M2C_UNK func_ov000_0207433c;

void func_ov000_020742a0(void) {
    data_ov000_0208ec9c = 0;
    func_ov000_020742d0();
    func_ov000_0206d9cc(0x21);
    func_ov000_02071554(&func_ov000_0207433c);
}
