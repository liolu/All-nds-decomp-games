/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020db780();                 /* extern */
s32 func_020de178();                   /* extern */

void func_020dcb88(void *arg0, s32 arg1) {
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;

    temp_r2 = M2C_FIELD(arg0, void **, 0xC);
    func_020db780(arg0 + 0x10, func_020de178(M2C_FIELD(temp_r2, s16 *, 8), arg1, M2C_FIELD(temp_r2, s32 *, 4)));
    temp_r2_2 = M2C_FIELD(arg0, void **, 0xC);
    func_020db780(arg0 + 0x28, func_020de178(M2C_FIELD(temp_r2_2, s16 *, 0xA), arg1, M2C_FIELD(temp_r2_2, s32 *, 4)));
    temp_r2_3 = M2C_FIELD(arg0, void **, 0xC);
    func_020db780(arg0 + 0x40, func_020de178(M2C_FIELD(temp_r2_3, s16 *, 0xC), arg1, M2C_FIELD(temp_r2_3, s32 *, 4)));
}
