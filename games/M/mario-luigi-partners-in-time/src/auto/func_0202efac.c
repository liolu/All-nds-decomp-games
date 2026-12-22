/* compiler: 1.2/base */
#include "m2c.h"

void *func_0202e398();                  /* extern */
M2C_UNK func_0202e3b0();                 /* extern */
M2C_UNK func_020311dc();                         /* extern */
extern M2C_UNK data_02061320;

s32 func_0202efac(s32 arg0, void *arg1) {
    s32 temp_r5;
    void *temp_r0;

    temp_r5 = (arg0 * 0x24) + (s32) &data_02061320;
    temp_r0 = func_0202e398(temp_r5 + 0xC, 0);
    if (temp_r0 == NULL) {
        return 0;
    }
    func_0202e3b0(temp_r5 + 0xC, temp_r0);
    M2C_FIELD(temp_r0, void **, 0xC) = arg1;
    M2C_FIELD(arg1, void **, 8)      = temp_r0;
    func_020311dc(M2C_FIELD(temp_r0, s32 *, 8));
    return M2C_FIELD(temp_r0, s32 *, 8);
}
