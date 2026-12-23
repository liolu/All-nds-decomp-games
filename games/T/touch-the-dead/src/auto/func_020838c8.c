/* compiler: 1.2/sp3 -thumb */
#include "m2c.h"

void *func_02083170();                   /* extern */
M2C_UNK func_02083180();              /* extern */
M2C_UNK func_02084800();                         /* extern */
extern M2C_UNK data_020d0cd4;

s32 func_020838c8(s32 arg0, void *arg1) {
    void *temp_r0;
    void *temp_r6;

    temp_r6 = (M2C_UNK *) ((s8 *) &data_020d0cd4 + (arg0 * 0x24));
    temp_r0 = func_02083170(temp_r6 + 0xC, 0);
    if (temp_r0 == NULL) {
        return 0;
    }
    func_02083180(temp_r6 + 0xC, temp_r0);
    M2C_FIELD(temp_r0, void **, 0xC) = arg1;
    M2C_FIELD(arg1, void **, 8)      = temp_r0;
    func_02084800(M2C_FIELD(temp_r0, s32 *, 8));
    return M2C_FIELD(temp_r0, s32 *, 8);
}
