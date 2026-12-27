/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206d9cc();               /* extern */
M2C_UNK func_ov000_0206de04();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_02075618();                      /* extern */
M2C_UNK func_ov000_020806c0();               /* extern */
extern s8 data_ov000_0208ecb4;
extern M2C_UNK func_ov000_02075684;

void func_ov000_020755dc(void) {
    data_ov000_0208ecb4 = 0;
    func_ov000_02075618();
    func_ov000_0206de04();
    func_ov000_0206d9cc(0x23);
    func_ov000_020806c0(0x10);
    func_ov000_02071554(&func_ov000_02075684);
}
