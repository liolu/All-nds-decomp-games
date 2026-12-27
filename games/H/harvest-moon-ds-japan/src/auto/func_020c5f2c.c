/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213e820();                     /* extern */
M2C_UNK func_0213ecb4(); /* extern */
s32 func_0213fc44();                             /* extern */
extern s32 data_021c9930;
extern M2C_UNK data_021c9974;

s32 func_020c5f2c(M2C_UNK arg0) {
    func_0213ecb4(&data_021c9974, arg0, data_021c9930, 0);
    if (func_0213fc44(data_021c9930) == 0) {
        return 0;
    }
    func_0213e820(0);
    func_0213e820(1);
    return 1;
}
