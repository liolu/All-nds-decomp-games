/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02112d74();       /* extern */
extern s32 data_022db564;

void func_0212236c(s32 arg0) {
    s32 temp_r4;

    if (data_022db564 == 0) {
        return;
    }
    temp_r4 = arg0 - 1;
    func_02112d74(data_022db564 + (temp_r4 << 5), 0, 0x1E);
    M2C_FIELD((data_022db564 + (temp_r4 * 4)), s32 *, 0x1E0) = 0;
}
