/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02092150();                            /* extern */
M2C_UNK func_02092188();               /* extern */
M2C_UNK func_02092248();                            /* extern */
extern s32 data_020a8648;

void func_02007f44(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x34) = 1;
    if (((u32) M2C_FIELD(arg0, u32 *, 4) > 1U) && (M2C_FIELD(arg0, s16 *, 0x24) != -1) && (M2C_FIELD(arg0, u8 *, 0x28) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
    func_02092150();
    func_02092188(M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, u16 *, 0x26));
    func_02092248();
    data_020a8648 -= M2C_FIELD(arg0, u16 *, 0x26);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
}
