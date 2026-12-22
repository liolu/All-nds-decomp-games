#include "m2c.h"

M2C_UNK func_0208d918();                 /* extern */
void *func_0208d978();                  /* extern */
M2C_UNK func_020976b8();                         /* extern */
extern M2C_UNK data_02158024;

s32 func_02095d98(s32 arg0, void *arg1) {
    s32 temp_r5;
    void *temp_r0;

    temp_r5 = (arg0 * 0x24) + (s32) &data_02158024;
    temp_r0 = func_0208d978(temp_r5 + 0xC, 0);
    if (temp_r0 == NULL) {
        return 0;
    }
    func_0208d918(temp_r5 + 0xC, temp_r0);
    M2C_FIELD(temp_r0, void **, 0xC) = arg1;
    M2C_FIELD(arg1, void **, 8)      = temp_r0;
    func_020976b8(M2C_FIELD(temp_r0, s32 *, 8));
    return M2C_FIELD(temp_r0, s32 *, 8);
}
