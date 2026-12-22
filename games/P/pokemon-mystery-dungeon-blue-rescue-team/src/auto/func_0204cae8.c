/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0204c708();                            /* extern */
M2C_UNK func_0204c9a8();                            /* extern */
extern s32 *data_020e05f8;

void func_0204cae8(s32 arg0) {
    *data_020e05f8 = arg0;
    func_0204c9a8();
    func_0204c708();
}
