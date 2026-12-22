/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020277f0();                 /* extern */
s32 func_02030784();                     /* extern */
void *func_020308cc(); /* extern */
extern M2C_UNK data_02104db4;
extern M2C_UNK func_0202f760;

s32 func_0202ee28(s32 arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0 = func_020308cc(arg1, arg2 + 0x14, &func_0202f760, 0, 0);
    if (temp_r0 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r0, s32 *, 0xC)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0x10) = arg0;
    M2C_FIELD(temp_r0, s32 *, 8)    = 0;
    temp_r0_2                       = func_02030784(temp_r0 + 0x14, arg2);
    if (temp_r0_2 == 0) {
        return 0;
    }
    M2C_FIELD(temp_r0, s32 *, 8) = temp_r0_2;
    func_020277f0((arg0 * 0x24) + (s32) &data_02104db4 + 0xC, temp_r0);
    return 1;
}
