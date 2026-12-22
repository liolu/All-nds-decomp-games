/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();             /* extern */
M2C_UNK func_02029804();             /* extern */
M2C_UNK func_0206d724();              /* extern */
extern M2C_UNK data_020c2fd4;
extern M2C_UNK data_020c3404;
extern M2C_UNK data_020c3408;

void func_0202a798(void *arg0) {
    func_02000e20(arg0, 0x37);
    M2C_FIELD(arg0, s32 *, 0x84) = (s32) * ((M2C_UNK *) ((s8 *) &data_020c3404 + (M2C_FIELD(arg0, u16 *, 0xA) * 0x14)));
    M2C_FIELD(arg0, s32 *, 0x88) = (s32) * ((M2C_UNK *) ((s8 *) &data_020c3408 + (M2C_FIELD(arg0, u16 *, 0xA) * 0x14)));
    func_0206d724(arg0, (M2C_UNK *) ((s8 *) &data_020c2fd4 + (M2C_FIELD(arg0, u16 *, 0xA) * 4)));
    if (M2C_FIELD(arg0, u8 *, 0x107) & 8) {
        func_02029804(arg0, 1);
        return;
    }
    func_02029804(arg0, 0);
}
