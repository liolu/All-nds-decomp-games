#include "m2c.h"

M2C_UNK func_02089754(M2C_UNK *);                   /* extern */
extern M2C_UNK data_020bb97c;

s32 func_02056e70(s32 *arg0, void *arg1) {
    if (*arg0 == 0) {
        func_02089754(&data_020bb97c);
    }
    return M2C_FIELD((*arg0 + (M2C_FIELD(arg1, s8 *, 2) * 8)), s32 *, 4) + (M2C_FIELD(arg1, s16 *, 0) * 0x2C);
}
