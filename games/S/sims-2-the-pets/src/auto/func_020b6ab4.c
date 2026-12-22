/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bcf78();                            /* extern */
extern s16 data_0213c0ac;

void func_020b6ab4(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_0213c0ac = 1;
        return;
    }
    func_020bcf78();
}
