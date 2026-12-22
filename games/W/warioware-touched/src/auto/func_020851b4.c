/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0207cecc();                            /* extern */
extern s16 data_022701c8;

void func_020851b4(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_022701c8 = 1;
        return;
    }
    func_0207cecc();
}
