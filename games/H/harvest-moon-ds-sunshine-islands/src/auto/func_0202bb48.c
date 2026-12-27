#include "m2c.h"

M2C_UNK func_0202be54();                            /* extern */
M2C_UNK func_0202be84();                      /* extern */
extern M2C_UNK data_020bc39c;
extern s32 data_020ec878;

void *func_0202bb48(void *arg0) {
    func_0202be54();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bc39c;
    M2C_FIELD(arg0, s8 *, 4)       = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    func_0202be84(arg0 + 0x14);
    data_020ec878 = 0x5000;
    return arg0;
}
