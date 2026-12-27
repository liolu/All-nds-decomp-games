#include "m2c.h"

M2C_UNK func_0206d0ac();                         /* extern */
s32 func_ov008_021b9c48();                          /* extern */
extern s32 data_0216b7ec;

s32 func_ov005_021719d0(void) {
    func_0206d0ac(data_0216b7ec);
    if (func_ov008_021b9c48() != 0) {
        return 1;
    }
    return 0;
}
