#include "m2c.h"

M2C_UNK func_0203bc18();           /* extern */
M2C_UNK func_0203c128();                         /* extern */
extern M2C_UNK data_02075548;

void func_0203cab0(void *arg0) {
    func_0203c128(M2C_FIELD(arg0, s32 *, 0x40));
    func_0203bc18(&data_02075548, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
