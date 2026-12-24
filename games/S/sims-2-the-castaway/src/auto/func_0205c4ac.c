#include "m2c.h"

M2C_UNK func_020529a0(M2C_UNK *, u8);               /* extern */
void *func_020a2934();                              /* extern */
M2C_UNK func_020a36d4(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_020bfbbc;

u16 func_0205c4ac(void *arg0) {
    if (M2C_FIELD(func_020a2934(), s32 *, 0xD0) != 0) {
        func_020a36d4(func_020a2934(), 0);
        func_020529a0(&data_020bfbbc, M2C_FIELD(&data_020bfbbc, u8 *, 0xC));
    }
    return M2C_FIELD(arg0, u16 *, 4);
}
