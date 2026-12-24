/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0212f9d0();              /* extern */
void *func_0212fa0c();                   /* extern */
M2C_UNK func_021320c0();                         /* extern */
extern M2C_UNK data_021f7c44;

s32 func_021318a8(s32 arg0, void *arg1) {
    s32 temp_r5;
    void *temp_r0;

    temp_r5 = arg0 * 0x24;
    temp_r0 = func_0212fa0c((s8 *) &data_021f7c44 + temp_r5 + 0xC, 0);
    if (temp_r0 == NULL) {
        return 0;
    }
    func_0212f9d0((s8 *) &data_021f7c44 + temp_r5 + 0xC, temp_r0);
    M2C_FIELD(temp_r0, void **, 0xC) = arg1;
    M2C_FIELD(arg1, void **, 8)      = temp_r0;
    func_021320c0(M2C_FIELD(temp_r0, s32 *, 8));
    return M2C_FIELD(temp_r0, s32 *, 8);
}
