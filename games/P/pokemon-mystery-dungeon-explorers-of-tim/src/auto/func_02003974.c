#include "m2c.h"

M2C_UNK func_02002918();                   /* extern */
extern M2C_UNK data_020a573c;
extern M2C_UNK data_020a5810;

s32 func_02003974(void) {
    func_02002918(&data_020a5810);
    return M2C_FIELD(&data_020a573c, s32 *, 0x28);
}
