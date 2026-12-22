/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209ac98();                            /* extern */
extern void *data_02148f08;

void func_0209a718(s32 arg0) {
    if (arg0 < 0) {
        return;
    }
    if (arg0 >= 5) {
        return;
    }
    if (M2C_FIELD(data_02148f08, s32 *, 0x9C) == arg0) {
        return;
    }
    M2C_FIELD(data_02148f08, s32 *, 0x9C) = arg0;
    func_0209ac98();
}
