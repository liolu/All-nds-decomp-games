/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202e998();                         /* extern */
M2C_UNK func_02032e40();           /* extern */
extern M2C_UNK data_02064c68;

void func_0202f730(void *arg0) {
    func_0202e998(M2C_FIELD(arg0, s32 *, 0x48));
    func_02032e40(&data_02064c68, arg0);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~1);
}
