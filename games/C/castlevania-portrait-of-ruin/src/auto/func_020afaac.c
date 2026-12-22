/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209e6c0();       /* extern */
extern s32 data_021cd3e4;

void func_020afaac(s32 arg0) {
    s32 temp_r4;

    if (data_021cd3e4 == 0) {
        return;
    }
    temp_r4 = arg0 - 1;
    func_0209e6c0(data_021cd3e4 + (temp_r4 << 5), 0, 0x1E);
    M2C_FIELD((data_021cd3e4 + (temp_r4 * 4)), s32 *, 0x1E0) = 0;
}
