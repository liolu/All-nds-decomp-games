/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02002620(M2C_UNK);                     /* extern */
extern M2C_UNK data_020d515c;

void func_020026e4(s8 arg0) {
    if (arg0 != 0) {
        M2C_FIELD(&data_020d515c, s8 *, 0x32) = arg0;
        return;
    }
    func_02002620(0);
    M2C_FIELD(&data_020d515c, s8 *, 0x33) = 0;
    M2C_FIELD(&data_020d515c, s8 *, 0x32) = 0;
}
