#include "m2c.h"

M2C_UNK func_020784ac(); /* extern */
M2C_UNK func_0207e410();                            /* extern */
M2C_UNK func_0208f730();                            /* extern */
M2C_UNK func_02094f54();                            /* extern */
M2C_UNK func_0209aff8();                            /* extern */
extern M2C_UNK data_02111958;

void func_0209ac64(void) {
    func_0208f730();
    func_02094f54();
    func_0209aff8();
    func_0207e410();
    func_020784ac(M2C_FIELD(&data_02111958, u8 *, 0x27E), 5, 1, 0x44);
}
