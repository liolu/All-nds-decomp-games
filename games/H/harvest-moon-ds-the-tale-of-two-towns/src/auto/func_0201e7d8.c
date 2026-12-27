/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201eeec();                         /* extern */
M2C_UNK func_02025af8();                            /* extern */
extern s32 data_0203b684;
extern M2C_UNK data_0205fd6c;

void func_0201e7d8(void) {
    if (data_0203b684 != -1) {
        func_02025af8();
    }
    func_0201eeec(M2C_FIELD(&data_0205fd6c, s32 *, 0xC));
    M2C_FIELD(&data_0205fd6c, s32 *, 0xC) = 0;
    M2C_FIELD(&data_0205fd6c, s32 *, 8)   = 0;
}
