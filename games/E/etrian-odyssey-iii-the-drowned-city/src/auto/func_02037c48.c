/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02037060();                     /* extern */
extern M2C_UNK data_02111620;

s32 func_02037c48(void) {
    if (M2C_FIELD(&data_02111620, s32 *, 0x20) != 2) {
        return 0;
    }
    M2C_FIELD(&data_02111620, s16 *, 8) = 0;
    func_02037060(3);
    return 1;
}
