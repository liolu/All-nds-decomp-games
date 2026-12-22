/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020278f8();                 /* extern */
M2C_UNK func_020307f8();                            /* extern */
extern M2C_UNK data_02104d94;

void func_0202f760(void *arg0) {
    void *temp_r1;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_020307f8();
    temp_r1 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 8) = 0;
        return;
    }
    func_020278f8((M2C_FIELD(arg0, s32 *, 0x10) * 0x24) + (s32) &data_02104d94 + 0xC, arg0);
}
