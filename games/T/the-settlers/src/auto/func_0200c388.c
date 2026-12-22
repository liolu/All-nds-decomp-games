/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02004a24();                            /* extern */
extern s16 data_02094c2c;

void func_0200c388(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_02094c2c = 1;
        return;
    }
    func_02004a24();
}
