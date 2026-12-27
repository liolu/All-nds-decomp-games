#include "m2c.h"

M2C_UNK func_02001178();                     /* extern */
u16 func_02002628();                             /* extern */
M2C_UNK func_020438f4();                            /* extern */
extern M2C_UNK data_0205ef34;
extern M2C_UNK data_02067a20;

u16 func_020025c8(void) {
    if (M2C_FIELD(&data_02067a20, s32 *, 0x18) != 7) {
        func_020438f4();
    }
    func_02001178(1);
    M2C_FIELD(&data_02067a20, u16 *, 8) = func_02002628(M2C_FIELD(&data_02067a20, u16 *, 2));
    if (M2C_FIELD(&data_02067a20, M2C_UNK(**)(M2C_UNK *, u16), 0x28) != NULL) {
        M2C_FIELD(&data_02067a20, M2C_UNK(**)(M2C_UNK *, u16), 0x28)(&data_0205ef34, M2C_FIELD(&data_02067a20, u16 *, 8));
    }
    return M2C_FIELD(&data_02067a20, u16 *, 8);
}
