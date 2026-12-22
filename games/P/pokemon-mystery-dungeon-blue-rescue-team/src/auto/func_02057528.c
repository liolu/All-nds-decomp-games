/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02057270();                            /* extern */
M2C_UNK func_02057388();                            /* extern */
extern s32 *data_020e0648;

void func_02057528(s32 arg0) {
    *data_020e0648 = arg0;
    func_02057388();
    func_02057270();
}
