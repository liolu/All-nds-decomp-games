/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();             /* extern */
M2C_UNK func_02000e54();             /* extern */
M2C_UNK func_02029804();             /* extern */
M2C_UNK func_0206d84c();             /* extern */
extern M2C_UNK data_020c3404;
extern M2C_UNK data_020c3408;

void func_0202a8a8(void *arg0) {
    func_02000e20(arg0, 9);
    func_02000e54(arg0, 7);
    M2C_FIELD(arg0, s16 *, 0x10E) = 0x3C;
    func_02029804(arg0, 0);
    M2C_FIELD(arg0, s32 *, 0x84)  = (s32) * ((M2C_UNK *) ((s8 *) &data_020c3404 + (M2C_FIELD(arg0, u16 *, 0xA) * 0x14)));
    M2C_FIELD(arg0, s32 *, 0x88)  = (s32) * ((M2C_UNK *) ((s8 *) &data_020c3408 + (M2C_FIELD(arg0, u16 *, 0xA) * 0x14)));
    M2C_FIELD(arg0, s16 *, 0x122) = 0x28;
    M2C_FIELD(arg0, s16 *, 0x120) = 0x32;
    M2C_FIELD(arg0, s16 *, 0x124) = 0x5A;
    M2C_FIELD(arg0, s16 *, 0x126) = 0x3C;
    if (M2C_FIELD(arg0, u16 *, 0xA) == 0) {
        func_0206d84c(arg0, 2);
        return;
    }
    func_0206d84c(arg0, 3);
}
