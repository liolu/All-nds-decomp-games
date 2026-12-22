/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0206ec54();                            /* extern */
extern s16 data_022baccc;

void func_020785e4(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_022baccc = 1;
        return;
    }
    func_0206ec54();
}
