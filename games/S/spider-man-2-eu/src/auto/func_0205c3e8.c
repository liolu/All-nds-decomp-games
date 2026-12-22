/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_0205b968();                  /* extern */
M2C_UNK func_0205b980();                 /* extern */
extern M2C_UNK data_02165e9c;

s32 func_0205c3e8(s32 arg0, void *arg1) {
    s32 temp_r5;
    void *temp_r0;

    temp_r5 = (arg0 * 0x1C) + (s32) &data_02165e9c;
    temp_r0 = func_0205b968(temp_r5 + 0xC, 0);
    if (temp_r0 == NULL) {
        return 0;
    }
    func_0205b980(temp_r5 + 0xC, temp_r0);
    M2C_FIELD(temp_r0, void **, 0xC) = arg1;
    M2C_FIELD(arg1, void **, 8)      = temp_r0;
    return M2C_FIELD(temp_r0, s32 *, 8);
}
