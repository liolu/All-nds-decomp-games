/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200f8c4();     /* extern */
M2C_UNK func_0207eaf4();                     /* extern */
extern s32 data_020e0680;
extern M2C_UNK func_0207d8fc;

void func_0207d1d8(s32 arg0) {
    data_020e0680 = arg0;
    if (func_0200f8c4(0xE, &func_0207d8fc, 0) == 0) {
        return;
    }
    func_0207eaf4(9);
}
