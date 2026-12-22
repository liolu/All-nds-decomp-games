/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201c420();                         /* extern */
M2C_UNK func_02038af4();                      /* extern */

void *func_02038a50(void *arg0) {
    u32 temp_r5;
    u32 var_r6;

    temp_r5 = (M2C_FIELD(arg0, s32 *, 0x10) * 0xC) + M2C_FIELD(arg0, s32 *, 0);
    var_r6  = (M2C_FIELD(arg0, s32 *, 4) * 0xC) + temp_r5;
    if (var_r6 > temp_r5) {
        do {
            var_r6 -= 0xC;
            func_0201c420(var_r6);
        } while (var_r6 > temp_r5);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_02038af4(arg0);
    return arg0;
}
