/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_01ffb644();       /* extern */
extern M2C_UNK data_02101da8;

void func_0201876c(s32 arg0) {
    M2C_FIELD(&data_02101da8, s32 *, 4) = arg0;
    func_01ffb644(arg0, 0, 0x21C);
}
