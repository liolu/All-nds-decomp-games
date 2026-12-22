/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02007014();                            /* extern */
M2C_UNK func_02007054();                      /* extern */
M2C_UNK func_02015284();                      /* extern */
extern M2C_UNK data_020c6b3c;

void *func_02013650(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c6b3c;
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        func_02007014();
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    }
    func_02015284(arg0);
    func_02007054(arg0);
    return arg0;
}
