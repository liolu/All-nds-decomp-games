/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203619c();            /* extern */
M2C_UNK func_ov002_020dfa14();                   /* extern */
M2C_UNK func_ov002_020e19d0();         /* extern */
extern s32 data_020c0f20;

void func_02036c50(void *arg0) {
    func_ov002_020dfa14(data_020c0f20 + 0x92E8);
    func_0203619c(arg0, M2C_FIELD(arg0, s16 *, 0x122), M2C_FIELD(arg0, s16 *, 0x126));
    if (M2C_FIELD(arg0, s32 *, 0xE4) == 0) {
        func_ov002_020e19d0(M2C_FIELD(arg0, s32 *, 0x15C), 1, 0);
        func_ov002_020e19d0(M2C_FIELD(arg0, s32 *, 0x15C), 8, 1);
    }
}
