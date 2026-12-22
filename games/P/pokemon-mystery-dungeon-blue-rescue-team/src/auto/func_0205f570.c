/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0205f598();                            /* extern */
M2C_UNK func_02061b50();                            /* extern */
extern s32 *data_020e06b0;

void func_0205f570(s32 arg0) {
    *data_020e06b0 = arg0;
    func_02061b50();
    func_0205f598();
}
