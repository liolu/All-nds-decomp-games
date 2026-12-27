#include "m2c.h"

M2C_UNK func_ov000_0206d9cc();               /* extern */
M2C_UNK func_ov000_0206de04();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_0207b7f8();                      /* extern */
M2C_UNK func_ov000_020806c0();               /* extern */
extern s8 data_ov000_0208ece0;
extern M2C_UNK func_ov000_0207b878;

void func_ov000_0207b7bc(void) {
    data_ov000_0208ece0 = 0;
    func_ov000_0207b7f8();
    func_ov000_0206de04();
    func_ov000_0206d9cc(0x26);
    func_ov000_020806c0(0x10);
    func_ov000_02071554(&func_ov000_0207b878);
}
