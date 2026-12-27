#include "m2c.h"

M2C_UNK func_ov000_0206d9cc();               /* extern */
M2C_UNK func_ov000_0206de04();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_0207b3b4();                      /* extern */
M2C_UNK func_ov000_0206cf50();               /* extern */
extern s8 data_ov000_0208ecdc;
extern M2C_UNK func_ov000_0207b434;

void func_ov000_0207b378(void) {
    data_ov000_0208ecdc = 0;
    func_ov000_0207b3b4();
    func_ov000_0206de04();
    func_ov000_0206d9cc(0x2A);
    func_ov000_0206cf50(0x2);
    func_ov000_02071554(&func_ov000_0207b434);
}
