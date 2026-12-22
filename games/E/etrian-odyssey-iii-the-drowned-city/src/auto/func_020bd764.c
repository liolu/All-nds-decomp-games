/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201d1d0(); /* extern */
s32 func_0201d960();       /* extern */
void *func_020bd688();                              /* extern */
extern M2C_UNK data_020ec75c;
extern M2C_UNK data_020ec764;

void func_020bd764(void) {
    void *temp_r6;

    temp_r6                        = func_020bd688();
    M2C_FIELD(temp_r6, s32 *, 8)   = func_0201d960(2, 1, 1);
    M2C_FIELD(temp_r6, s32 *, 0xC) = func_0201d960(3, 1, 1);
    func_0201d1d0(M2C_FIELD(temp_r6, s32 *, 8), -1, 0, 0, &data_020ec75c);
    func_0201d1d0(M2C_FIELD(temp_r6, s32 *, 0xC), -1, 0, 0, &data_020ec764);
}
