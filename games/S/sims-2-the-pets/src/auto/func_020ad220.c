/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d79c8();            /* extern */

void func_020ad220(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r2;

    M2C_FIELD(arg0, s32 *, 0x648) = arg1;
    M2C_FIELD(arg0, s32 *, 0x64C) = arg2;
    temp_r2                       = M2C_FIELD(arg0, void **, 4);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, s32 *, 0)                     = (s32) M2C_FIELD(arg0, s32 *, 0x648);
        M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 0x64C) + 0x10000);
    }
    func_020d79c8(arg0 + 8, M2C_FIELD(arg0, s32 *, 0x648), M2C_FIELD(arg0, s32 *, 0x64C));
}
