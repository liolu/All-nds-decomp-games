/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213cd24();                                /* extern */
extern M2C_UNK data_021fbec0;

s32 func_0213d05c(void) {
    if (func_0213cd24() != 0) {
        return 0;
    }
    return M2C_FIELD(M2C_FIELD(&data_021fbec0, void **, 4), s32 *, 4);
}
