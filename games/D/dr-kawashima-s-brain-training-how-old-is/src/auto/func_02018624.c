/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02006f18();                            /* extern */
extern s16 data_020da0f4;

void func_02018624(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_020da0f4 = 1;
        return;
    }
    func_02006f18();
}
