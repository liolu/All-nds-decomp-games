#include "m2c.h"

M2C_UNK func_ov000_0206d9cc();               /* extern */
M2C_UNK func_ov000_0206de04();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_0207af88();                      /* extern */
M2C_UNK func_ov000_0206cf50();               /* extern */
extern s8 data_ov000_0208ecd8;
extern M2C_UNK func_ov000_0207b008;

void func_ov000_0207af4c(void) {
    data_ov000_0208ecd8 = 0;
    func_ov000_0207af88();
    func_ov000_0206de04();
    func_ov000_0206d9cc(0x25);
    func_ov000_0206cf50(0x1);
    func_ov000_02071554(&func_ov000_0207b008);
}
