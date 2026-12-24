/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02051878();                 /* extern */
extern M2C_UNK data_020c8f64;

void func_020518c8(void *arg0, s32 arg1) {
    if (arg1 == M2C_FIELD(arg0, s32 *, 0xD8)) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xD8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xDC) = -1;
    func_02051878(arg0, *((M2C_UNK *) ((s8 *) &data_020c8f64 + (arg1 * 4))));
}
