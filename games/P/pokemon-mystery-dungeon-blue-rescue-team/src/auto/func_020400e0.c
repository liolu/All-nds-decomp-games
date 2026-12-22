/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0203fef0();                            /* extern */
M2C_UNK func_02040024();                            /* extern */
extern s32 *data_020e05a0;

void func_020400e0(s32 arg0) {
    *data_020e05a0 = arg0;
    func_02040024();
    func_0203fef0();
}
