/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0204ad2c();                            /* extern */
M2C_UNK func_0204b1bc();                            /* extern */
extern s32 *data_020e05f4;

void func_0204b38c(s32 arg0) {
    *data_020e05f4 = arg0;
    func_0204b1bc();
    func_0204ad2c();
}
