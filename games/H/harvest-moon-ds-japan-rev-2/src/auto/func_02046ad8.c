/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02014d1c();     /* extern */
M2C_UNK func_02014ed8();                      /* extern */
M2C_UNK func_02021800();    /* extern */
M2C_UNK func_02021940();                      /* extern */
M2C_UNK func_02021b98(); /* extern */
M2C_UNK func_020220cc();                      /* extern */
M2C_UNK func_02046164();                      /* extern */
M2C_UNK func_0204a834(); /* extern */
extern M2C_UNK data_02185060;

void *func_02046ad8(void *arg0, M2C_UNK arg1) {
    func_0204a834(arg0, arg1, 0x39, 6, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02185060;
    func_020220cc(arg0 + 0x1E34);
    func_02014ed8(arg0 + 0x1E40);
    func_02021940(arg0 + 0x1E74);
    func_02021800(arg0 + 0x1E74, 3, 5);
    func_02021b98(arg0 + 0x1E34, 0x17, 5, (u16) (M2C_FIELD(arg0, u16 *, 0x1DFC) + M2C_FIELD(arg0, u16 *, 0x1DFE)), 4);
    func_02014d1c(arg0 + 0x1E40, arg0 + 0x1E34, 0);
    M2C_FIELD(arg0, s32 *, 0x1E44) = 0x5000;
    M2C_FIELD(arg0, s32 *, 0x1E48) = 0x5000;
    func_02046164(arg0);
    M2C_FIELD(arg0, s32 *, 0x1E70) = 0;
    return arg0;
}
