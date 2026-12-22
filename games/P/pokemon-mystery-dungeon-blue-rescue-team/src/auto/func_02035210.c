/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02034d0c();                            /* extern */
M2C_UNK func_02034f20();                            /* extern */
extern s32 *data_020e0530;

void func_02035210(s32 arg0) {
    *data_020e0530 = arg0;
    func_02034f20();
    func_02034d0c();
}
