/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02089230();                            /* extern */
M2C_UNK func_02089254();                     /* extern */
s32 func_020aa398();              /* extern */
extern s32 data_021c2cfc;
extern M2C_UNK data_021c3420;

s32 func_02087fc8(void) {
    if (data_021c2cfc == 6) {
        return 1;
    }
    if (data_021c2cfc != 4) {
        return 0;
    }
    func_02089254(6);
    if (func_020aa398(&data_021c3420, 0xD) == 0) {
        return 1;
    }
    func_02089230();
    return 0;
}
