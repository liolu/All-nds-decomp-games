/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02023bc8();                   /* extern */
extern M2C_UNK data_0217db80;
extern M2C_UNK data_0217dbb8;
extern M2C_UNK data_0217dbf0;

void func_0208230c(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0:
            func_02023bc8(&data_0217db80);
            return;
        case 1:
            func_02023bc8(&data_0217dbb8);
            return;
        default:
            func_02023bc8(&data_0217dbf0);
            return;
    }
}
