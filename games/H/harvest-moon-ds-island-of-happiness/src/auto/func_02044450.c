#include "m2c.h"

M2C_UNK func_0203c214();              /* extern */
M2C_UNK func_02044300();                            /* extern */
extern M2C_UNK data_020cfbf4;
extern s8 data_02115108;
extern M2C_UNK data_02115154;

void func_02044450(void) {
    func_0203c214(&data_02115154, M2C_FIELD(&data_020cfbf4, s32 *, 4));
    func_02044300();
    data_02115108 = 0;
}
