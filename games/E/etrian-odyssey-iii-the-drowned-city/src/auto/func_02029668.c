/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020296f8(); /* extern */
M2C_UNK func_020298dc();                            /* extern */
M2C_UNK func_020298f8();                            /* extern */
M2C_UNK func_02029f8c();                            /* extern */
M2C_UNK func_0202a360();                            /* extern */
M2C_UNK func_0202b6e4();                         /* extern */
extern M2C_UNK data_020fe780;

void func_02029668(void) {
    func_020298dc();
    func_020298f8();
    func_020296f8(0, 0, 0, 0, 0);
    func_02029f8c();
    func_0202a360();
    func_0202b6e4(M2C_FIELD(&data_020fe780, s32 *, 4));
    M2C_FIELD(&data_020fe780, s32 *, 4) = 0;
}
