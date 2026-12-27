/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov000_0206d244();                          /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
s32 func_ov000_02087d94(); /* extern */
extern M2C_UNK data_ov000_0208ecac;
extern M2C_UNK func_ov000_0207520c;
extern M2C_UNK func_ov000_020754f8;

void func_ov000_020751c8(void) {
    if (func_ov000_0206d244() == -2) {
        return;
    }
    M2C_FIELD(&data_ov000_0208ecac, s32 *, 4) = func_ov000_02087d94(1, &func_ov000_020754f8, 0, 0x78);
    func_ov000_02071554(&func_ov000_0207520c);
}
