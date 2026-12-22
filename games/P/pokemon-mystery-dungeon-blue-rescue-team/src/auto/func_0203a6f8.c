/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0203a598();                            /* extern */
M2C_UNK func_0203a638();                            /* extern */
extern s32 *data_020e0560;

void func_0203a6f8(s32 arg0) {
    *data_020e0560 = arg0;
    func_0203a638();
    func_0203a598();
}
