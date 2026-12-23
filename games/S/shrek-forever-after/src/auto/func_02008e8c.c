/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02019588();              /* extern */
s32 func_0208d190();                             /* extern */
extern M2C_UNK data_0213bcbc;

s32 func_02008e8c(s32 arg0) {
    if (func_02019588(func_0208d190(M2C_FIELD(&data_0213bcbc, s32 *, 8)), arg0, M2C_FIELD(&data_0213bcbc, s32 *, 4), 0x400) ==
        0) {
        return M2C_FIELD(&data_0213bcbc, s32 *, 4);
    }
    return 0;
}
