/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02087f24();                                /* extern */
M2C_UNK func_02089230();                            /* extern */
M2C_UNK func_02089254();                     /* extern */
s32 func_020aa38c();                       /* extern */
extern s32 data_021c2cfc;
extern M2C_UNK data_021c3420;

s32 func_02087f60(void) {
    if (data_021c2cfc != 6) {
        return 0;
    }
    func_02089254(3);
    if (func_020aa38c(&data_021c3420) != 0) {
        func_02089230();
        return 0;
    }
    if (func_02087f24() != 0) {
        return 1;
    }
    return 0;
}
