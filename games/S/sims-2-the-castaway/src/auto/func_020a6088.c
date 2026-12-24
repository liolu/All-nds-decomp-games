#include "m2c.h"

M2C_UNK func_02063d24(s32);                         /* extern */
s32 func_02089938();                                /* extern */
extern M2C_UNK data_020c4328;

s32 func_020a6088(void) {
    if (M2C_FIELD(&data_020c4328, void **, 0xC) == NULL) {
        return 0;
    }
    func_02063d24(M2C_FIELD(M2C_FIELD(&data_020c4328, void **, 0xC), s32 *, 0x160));
    return func_02089938();
}
