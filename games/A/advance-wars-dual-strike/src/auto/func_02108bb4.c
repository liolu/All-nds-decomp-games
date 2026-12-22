/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_021079a8();                  /* extern */
M2C_UNK func_021079c0();                 /* extern */
M2C_UNK func_0210a488();                         /* extern */
extern M2C_UNK data_022d6ad4;

s32 func_02108bb4(s32 arg0, void *arg1) {
    s32 temp_r5;
    void *temp_r0;

    temp_r5 = (arg0 * 0x24) + (s32) &data_022d6ad4;
    temp_r0 = func_021079a8(temp_r5 + 0xC, 0);
    if (temp_r0 == NULL) {
        return 0;
    }
    func_021079c0(temp_r5 + 0xC, temp_r0);
    M2C_FIELD(temp_r0, void **, 0xC) = arg1;
    M2C_FIELD(arg1, void **, 8)      = temp_r0;
    func_0210a488(M2C_FIELD(temp_r0, s32 *, 8));
    return M2C_FIELD(temp_r0, s32 *, 8);
}
