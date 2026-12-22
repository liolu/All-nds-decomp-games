/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020195a4();                   /* extern */
s32 func_0201b9ec();                                /* extern */
extern M2C_UNK data_02134d64;

void func_020191e0(void) {
    if (func_0201b9ec() == 0) {
        return;
    }
    func_020195a4(&data_02134d64);
}
