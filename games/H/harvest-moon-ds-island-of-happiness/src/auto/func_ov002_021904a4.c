#include "m2c.h"

M2C_UNK func_02046b44();           /* extern */
M2C_UNK func_020858e0();             /* extern */
M2C_UNK func_ov002_021904ec();                /* extern */
extern s32 data_02115210;

void func_ov002_021904a4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x10);
    M2C_FIELD(arg0, s32 *, 0x14) = -1;
    func_020858e0(arg0, 0xC);
    func_02046b44(data_02115210, M2C_FIELD(arg0, s32 *, 0x54), 0);
    func_ov002_021904ec(arg0);
}
