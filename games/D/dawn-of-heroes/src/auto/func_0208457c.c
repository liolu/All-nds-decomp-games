/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02084534();                  /* extern */
extern M2C_UNK data_020c7210;

s32 func_0208457c(s32 arg0) {
    if (func_02084534(&data_020c7210, arg0) != 0) {
        return 1;
    }
    return 0;
}
