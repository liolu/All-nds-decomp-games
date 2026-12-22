/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02089254();                     /* extern */
M2C_UNK func_0209dbf8();                            /* extern */
s32 func_020a8d3c();                       /* extern */
extern s32 data_021c2cfc;
extern M2C_UNK func_02087dc8;

s32 func_02087188(void) {
    if (data_021c2cfc != 1) {
        func_0209dbf8();
    }
    func_02089254(3);
    if (func_020a8d3c(&func_02087dc8) == 2) {
        return 1;
    }
    func_02089254(9);
    return 0;
}
