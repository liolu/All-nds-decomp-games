/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02063e9c();                            /* extern */
M2C_UNK func_02064378();                            /* extern */
extern s32 *data_020e06c8;

void func_02063ba8(s32 arg0) {
    *data_020e06c8 = arg0;
    func_02064378();
    func_02063e9c();
}
