#include "m2c.h"

M2C_UNK func_0204b378();                            /* extern */
extern M2C_UNK data_0213db18;

s32 func_02044e04(void) {
    func_0204b378();
    M2C_FIELD(&data_0213db18, s32 *, 4) = (s32) (M2C_FIELD(&data_0213db18, s32 *, 4) + 1);
    return 1;
}
