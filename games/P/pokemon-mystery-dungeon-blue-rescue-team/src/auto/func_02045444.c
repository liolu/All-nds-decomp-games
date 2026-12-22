/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02044e20();                            /* extern */
M2C_UNK func_020452ec();                            /* extern */
extern s32 *data_020e05c0;

void func_02045444(s32 arg0) {
    *data_020e05c0 = arg0;
    func_020452ec();
    func_02044e20();
}
