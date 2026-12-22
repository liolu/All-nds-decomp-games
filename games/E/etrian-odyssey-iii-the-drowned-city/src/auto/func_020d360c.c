/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                         /* extern */
M2C_UNK func_02075eb0();                         /* extern */
extern M2C_UNK data_02136bac;

void func_020d360c(void) {
    func_02075eb0(M2C_FIELD(&data_02136bac, s32 *, 8));
    M2C_FIELD(&data_02136bac, s32 *, 8) = 0;
    func_0202b6e4(M2C_FIELD(&data_02136bac, s32 *, 0xC));
    func_0202b6e4(M2C_FIELD(&data_02136bac, s32 *, 4));
    M2C_FIELD(&data_02136bac, s32 *, 0xC) = 0;
    M2C_FIELD(&data_02136bac, s32 *, 4)   = 0;
}
