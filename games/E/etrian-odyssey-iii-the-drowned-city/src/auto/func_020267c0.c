/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02027534();                         /* extern */
M2C_UNK func_02028a6c();                 /* extern */
void *func_02028acc();                  /* extern */
extern M2C_UNK data_020fca78;

s32 func_020267c0(s32 arg0, void *arg1) {
    s32 temp_r6;
    void *temp_r0;

    temp_r6 = (arg0 * 0x24) + (s32) &data_020fca78;
    temp_r0 = func_02028acc(temp_r6 + 0xC, 0);
    if (temp_r0 == NULL) {
        return 0;
    }
    func_02028a6c(temp_r6 + 0xC, temp_r0);
    M2C_FIELD(temp_r0, void **, 0xC) = arg1;
    M2C_FIELD(arg1, void **, 8)      = temp_r0;
    func_02027534(M2C_FIELD(temp_r0, s32 *, 8));
    return M2C_FIELD(temp_r0, s32 *, 8);
}
