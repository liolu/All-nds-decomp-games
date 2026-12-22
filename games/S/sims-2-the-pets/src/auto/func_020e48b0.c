/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020e61f4();                         /* extern */
void *func_020e8bf0();                  /* extern */
M2C_UNK func_020e8c08();                 /* extern */
extern M2C_UNK data_0214c76c;

s32 func_020e48b0(s32 arg0, void *arg1) {
    s32 temp_r5;
    void *temp_r0;

    temp_r5 = (arg0 * 0x24) + (s32) &data_0214c76c;
    temp_r0 = func_020e8bf0(temp_r5 + 0xC, 0);
    if (temp_r0 == NULL) {
        return 0;
    }
    func_020e8c08(temp_r5 + 0xC, temp_r0);
    M2C_FIELD(temp_r0, void **, 0xC) = arg1;
    M2C_FIELD(arg1, void **, 8)      = temp_r0;
    func_020e61f4(M2C_FIELD(temp_r0, s32 *, 8));
    return M2C_FIELD(temp_r0, s32 *, 8);
}
