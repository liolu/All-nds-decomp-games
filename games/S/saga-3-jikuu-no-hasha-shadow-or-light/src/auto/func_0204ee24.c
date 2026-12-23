/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0200e128();                         /* extern */
M2C_UNK func_0204e2f4();                      /* extern */
extern M2C_UNK data_02114e28;

void *func_0204ee24(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02114e28;
    if (M2C_FIELD(arg0, u8 *, 4) == 1) {
        func_0200e128(M2C_FIELD(arg0, s32 *, 8));
    }
    func_0204e2f4(arg0);
    return arg0;
}
