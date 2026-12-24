#include "m2c.h"

M2C_UNK func_02019a50();                            /* extern */
M2C_UNK func_02059958();                            /* extern */

void func_0208ff94(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
        return;
    }
    func_02059958();
    func_02019a50();
}
