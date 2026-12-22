/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02006738();                /* extern */
extern M2C_UNK data_020fc614;

void func_02026124(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_02006738(arg0, 0);
    M2C_FIELD(&data_020fc614, s32 *, 8) = (s32) (M2C_FIELD(&data_020fc614, s32 *, 8) & ~arg0);
}
