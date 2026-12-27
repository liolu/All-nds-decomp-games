/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201ed74();                         /* extern */
M2C_UNK func_02025af8();                            /* extern */
extern s32 data_0203b684;
extern M2C_UNK data_0205fd6c;

void func_0201e6f0(void) {
    if (data_0203b684 != -1) {
        func_02025af8();
    }
    func_0201ed74(M2C_FIELD(&data_0205fd6c, s32 *, 0x14));
    M2C_FIELD(&data_0205fd6c, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_0205fd6c, s32 *, 0x18) = 0;
    M2C_FIELD(&data_0205fd6c, s32 *, 4)    = 0;
    M2C_FIELD(&data_0205fd6c, s32 *, 0x14) = 0;
}
