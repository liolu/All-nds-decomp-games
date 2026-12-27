/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02014bf0();                       /* extern */
s32 func_02016f60();   /* extern */
M2C_UNK func_02024f50();                /* extern */
extern M2C_UNK data_0203b85c;
extern M2C_UNK func_020232e4;

void func_02023244(void) {
    func_02024f50(0x80, func_02014bf0(&func_020232e4));
    func_02024f50(0x1D, func_02016f60(&func_020232e4, M2C_FIELD(&data_0203b85c, u16 *, 4), M2C_FIELD(&data_0203b85c, u16 *, 2),
                                      M2C_FIELD(&data_0203b85c, u16 *, 6), (s32) M2C_FIELD(&data_0203b85c, u16 *, 0)));
}
