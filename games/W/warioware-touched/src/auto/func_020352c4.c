/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02007054();                      /* extern */
M2C_UNK func_02035e74();                      /* extern */
extern M2C_UNK data_02112db8;

void *func_020352c4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02112db8;
    if (M2C_FIELD(arg0, s32 *, 0x18C) == 6) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x12C), s8 *, 0x3B8) = 0;
    }
    func_02035e74(arg0);
    func_02007054(arg0);
    return arg0;
}
