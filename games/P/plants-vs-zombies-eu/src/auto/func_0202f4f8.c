/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020278f8();                 /* extern */
void *func_02027958();                  /* extern */
M2C_UNK func_02030810();                         /* extern */
extern M2C_UNK data_02104db4;

s32 func_0202f4f8(s32 arg0, void *arg1) {
    s32 temp_r6;
    void *temp_r0;

    temp_r6 = (arg0 * 0x24) + (s32) &data_02104db4;
    temp_r0 = func_02027958(temp_r6 + 0xC, 0);
    if (temp_r0 == NULL) {
        return 0;
    }
    func_020278f8(temp_r6 + 0xC, temp_r0);
    M2C_FIELD(temp_r0, void **, 0xC) = arg1;
    M2C_FIELD(arg1, void **, 8)      = temp_r0;
    func_02030810(M2C_FIELD(temp_r0, s32 *, 8));
    return M2C_FIELD(temp_r0, s32 *, 8);
}
