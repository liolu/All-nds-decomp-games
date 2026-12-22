/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                         /* extern */
M2C_UNK func_02035ae0();                     /* extern */
M2C_UNK func_020854bc();                            /* extern */
M2C_UNK func_02085950();                            /* extern */
M2C_UNK func_02086534();                            /* extern */
extern M2C_UNK data_02119510;

void func_0208536c(void) {
    func_02086534();
    func_020854bc();
    func_02085950();
    func_0202b6e4(M2C_FIELD(&data_02119510, s32 *, 0xC));
    func_02035ae0(7);
    M2C_FIELD(&data_02119510, s32 *, 0xC) = 0;
    M2C_FIELD(&data_02119510, s32 *, 0)   = 0;
}
