/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_020708e8();                  /* extern */
M2C_UNK func_02070900();                 /* extern */
M2C_UNK func_02072ce0();                         /* extern */
extern M2C_UNK data_021341f8;

s32 func_02071448(s32 arg0, void *arg1) {
    s32 temp_r5;
    void *temp_r0;

    temp_r5 = (arg0 * 0x24) + (s32) &data_021341f8;
    temp_r0 = func_020708e8(temp_r5 + 0xC, 0);
    if (temp_r0 == NULL) {
        return 0;
    }
    func_02070900(temp_r5 + 0xC, temp_r0);
    M2C_FIELD(temp_r0, void **, 0xC) = arg1;
    M2C_FIELD(arg1, void **, 8)      = temp_r0;
    func_02072ce0(M2C_FIELD(temp_r0, s32 *, 8));
    return M2C_FIELD(temp_r0, s32 *, 8);
}
