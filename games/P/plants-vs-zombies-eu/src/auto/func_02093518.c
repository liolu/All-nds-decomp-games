/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0204fa78();                      /* extern */

void func_02093518(void *arg0) {
    s32 temp_r1;
    void *temp_r4;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0xB8);
    if (temp_r5 == NULL) {
        return;
    }
    temp_r4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), void **, 0x67C), void **, 4);
    func_0204fa78(temp_r5);
    temp_r1                          = M2C_FIELD(temp_r4, s32 *, 0xC);
    M2C_FIELD(temp_r4, s32 *, 0xC)   = (s32) (u16) M2C_FIELD(temp_r5, s32 *, 0x208);
    M2C_FIELD(temp_r5, s32 *, 0x208) = temp_r1;
    M2C_FIELD(temp_r4, s32 *, 0x10)  = (s32) (M2C_FIELD(temp_r4, s32 *, 0x10) - 1);
    M2C_FIELD(arg0, void **, 0xB8)   = NULL;
}
