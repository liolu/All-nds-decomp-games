/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02051bd4();                            /* extern */
M2C_UNK func_02051d98();                            /* extern */
extern s8 *data_020e0604;

void func_02051bac(s8 arg0) {
    *data_020e0604 = arg0;
    func_02051d98();
    func_02051bd4();
}
