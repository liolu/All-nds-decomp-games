#include "m2c.h"

M2C_UNK func_0202ea20();                            /* extern */
s32 func_0207ff84();                                /* extern */
M2C_UNK func_0208f730();                            /* extern */
M2C_UNK func_02091c94();                            /* extern */
M2C_UNK func_020950f8();                            /* extern */
s32 func_02099728();                                /* extern */
extern M2C_UNK data_02111958;

void func_0209502c(void) {
    func_0208f730();
    func_02091c94();
    func_020950f8();
    func_0202ea20();
    M2C_FIELD(&data_02111958, s32 *, 0x70) = func_0207ff84();
    if (func_02099728() == 0) {
        M2C_FIELD(&data_02111958, s32 *, 0x74) = (s32) M2C_FIELD(&data_02111958, s32 *, 0x70);
    }
}
