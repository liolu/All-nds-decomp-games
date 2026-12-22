#include "m2c.h"

M2C_UNK func_02097058();                            /* extern */
M2C_UNK func_02097164();          /* extern */
extern M2C_UNK data_021d7020;
extern M2C_UNK func_0209dc40;

void func_0209dc14(void) {
    func_02097058();
    func_02097164(0xE, &func_0209dc40);
    M2C_FIELD(&data_021d7020, s32 *, 4) = 0;
}
