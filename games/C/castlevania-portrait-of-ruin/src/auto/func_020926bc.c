/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_0208a444();                  /* extern */
M2C_UNK func_0208a45c();                 /* extern */
M2C_UNK func_020946a4();                         /* extern */
extern M2C_UNK data_021c876c;

s32 func_020926bc(s32 arg0, void *arg1) {
    s32 temp_r5;
    void *temp_r0;

    temp_r5 = (arg0 * 0x24) + (s32) &data_021c876c;
    temp_r0 = func_0208a444(temp_r5 + 0xC, 0);
    if (temp_r0 == NULL) {
        return 0;
    }
    func_0208a45c(temp_r5 + 0xC, temp_r0);
    M2C_FIELD(temp_r0, void **, 0xC) = arg1;
    M2C_FIELD(arg1, void **, 8)      = temp_r0;
    func_020946a4(M2C_FIELD(temp_r0, s32 *, 8));
    return M2C_FIELD(temp_r0, s32 *, 8);
}
