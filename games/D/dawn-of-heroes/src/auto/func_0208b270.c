/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0208af38();                                /* extern */
extern M2C_UNK data_020c7580;

s32 func_0208b270(void) {
    if (func_0208af38() != 0) {
        return 0;
    }
    return M2C_FIELD(M2C_FIELD(&data_020c7580, void **, 4), s32 *, 4);
}
