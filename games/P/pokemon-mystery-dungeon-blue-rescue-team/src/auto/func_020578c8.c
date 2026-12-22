/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02057714();                            /* extern */
M2C_UNK func_020577ec();                            /* extern */
extern s32 *data_020e064c;

void func_020578c8(s32 arg0) {
    *data_020e064c = arg0;
    func_020577ec();
    func_02057714();
}
