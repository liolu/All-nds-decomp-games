/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020061bc();              /* extern */
s32 func_020100a8(); /* extern */
extern s32 data_020e067c;
extern M2C_UNK data_020e0880;
extern M2C_UNK func_0207d980;

s32 func_0207d9d4(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_020061bc(&data_020e0880, data_020e067c);
    if (func_020100a8(&func_0207d980, arg2, arg0, arg1, 0xFFFF, 0xE, 2) == 2) {
        return 1;
    }
    return 0;
}
