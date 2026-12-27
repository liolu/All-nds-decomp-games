#include "m2c.h"

M2C_UNK func_0201bf90();                         /* extern */
M2C_UNK func_0201e610();           /* extern */
extern M2C_UNK data_020f9148;

void func_0201c8fc(void *arg0) {
    func_0201bf90(M2C_FIELD(arg0, s32 *, 0x40));
    func_0201e610(&data_020f9148, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
