/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213c748();                     /* extern */
M2C_UNK func_0213cbe4(); /* extern */
s32 func_0213dd90();                             /* extern */
extern s32 data_021c7d30;
extern M2C_UNK data_021c7d74;

s32 func_020c4c2c(M2C_UNK arg0) {
    func_0213cbe4(&data_021c7d74, arg0, data_021c7d30, 0);
    if (func_0213dd90(data_021c7d30) == 0) {
        return 0;
    }
    func_0213c748(0);
    func_0213c748(1);
    return 1;
}
