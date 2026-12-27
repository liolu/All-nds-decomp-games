/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02146454();                     /* extern */
M2C_UNK func_021468e8(); /* extern */
s32 func_02147878();                             /* extern */
extern s32 data_021f48e0;
extern M2C_UNK data_021f4924;

s32 func_020ca8c8(M2C_UNK arg0) {
    func_021468e8(&data_021f4924, arg0, data_021f48e0, 0);
    if (func_02147878(data_021f48e0) == 0) {
        return 0;
    }
    func_02146454(0);
    func_02146454(1);
    return 1;
}
