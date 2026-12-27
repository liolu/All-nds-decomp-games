/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206d2cc();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_02080c94();                      /* extern */
M2C_UNK func_ov000_02085ea4();               /* extern */
extern M2C_UNK data_ov000_0208ecec;
extern M2C_UNK func_ov000_0207c958;

void func_ov000_0207c91c(void) {
    if (M2C_FIELD(M2C_FIELD(&data_ov000_0208ecec, void **, 4), u8 *, 0x1D) == 2) {
        func_ov000_02080c94();
    }
    func_ov000_0206d2cc();
    func_ov000_02085ea4(8);
    func_ov000_02071554(&func_ov000_0207c958);
}
