/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02118c54();                            /* extern */
s32 func_021192d4();     /* extern */
extern M2C_UNK data_022d9f84;
extern M2C_UNK func_02118c6c;

s32 func_02119290(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_021192d4(arg0, &func_02118c6c, 0);
    M2C_FIELD(&data_022d9f84, s32 *, 0x20) = temp_r0;
    if (temp_r0 == 0) {
        func_02118c54();
    }
    return M2C_FIELD(&data_022d9f84, s32 *, 0x20);
}
