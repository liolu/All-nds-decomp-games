/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201c420();                         /* extern */
M2C_UNK func_02049144();                      /* extern */

void *func_02049088(void *arg0) {
    u32 temp_r5;
    u32 var_r6;

    temp_r5 = (M2C_FIELD(arg0, s32 *, 0x10) * 0x38) + M2C_FIELD(arg0, s32 *, 0);
    var_r6  = (M2C_FIELD(arg0, s32 *, 4) * 0x38) + temp_r5;
    if (var_r6 > temp_r5) {
        do {
            var_r6 -= 0x38;
            func_0201c420(var_r6 + 0x2C);
            func_0201c420(var_r6 + 0x20);
            func_0201c420(var_r6 + 0x14);
            func_0201c420(var_r6 + 8);
        } while (var_r6 > temp_r5);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_02049144(arg0);
    return arg0;
}
