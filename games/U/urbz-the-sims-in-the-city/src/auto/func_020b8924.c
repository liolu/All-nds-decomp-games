/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b9218();                            /* extern */
M2C_UNK func_020b93e4();                            /* extern */
extern s32 data_0214b2a4;

void func_020b8924(void) {
    if (data_0214b2a4 != 0) {
        return;
    }
    data_0214b2a4 = 1;
    func_020b9218();
    func_020b93e4();
}
