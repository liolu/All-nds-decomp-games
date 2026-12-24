/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0208d578();
extern M2C_UNK data_021e1a3c;

s32 func_0208d59c(s32 arg0) {
    if (func_0208d578(arg0) != 0) {
        return M2C_FIELD(*M2C_FIELD(&data_021e1a3c, void ***, 4), s32 (**)(), 0x6C)(M2C_FIELD(&data_021e1a3c, void ***, 4));
    }
    return 0;
}
