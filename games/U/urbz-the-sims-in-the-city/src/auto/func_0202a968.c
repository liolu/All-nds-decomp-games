/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();             /* extern */
M2C_UNK func_0206d84c();             /* extern */
extern M2C_UNK data_020c3404;
extern M2C_UNK data_020c3408;
extern M2C_UNK data_020c340c;

void func_0202a968(void *arg0) {
    func_02000e20(arg0, 0x3E);
    M2C_FIELD(arg0, s32 *, 0x84) = (s32) * ((M2C_UNK *) ((s8 *) &data_020c3404 + (M2C_FIELD(arg0, u16 *, 0xA) * 0x14)));
    M2C_FIELD(arg0, s32 *, 0x88) = (s32) * ((M2C_UNK *) ((s8 *) &data_020c3408 + (M2C_FIELD(arg0, u16 *, 0xA) * 0x14)));
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) * ((M2C_UNK *) ((s8 *) &data_020c340c + (M2C_FIELD(arg0, u16 *, 0xA) * 0x14)));
    func_0206d84c(arg0, 5);
}
