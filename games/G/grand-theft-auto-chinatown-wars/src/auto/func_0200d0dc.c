/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_0200c5ec();                    /* extern */
M2C_UNK func_0200ed24();                            /* extern */
extern M2C_UNK data_027e0178;

void func_0200d0dc(void *arg0, s32 arg1) {
    func_0200ed24();
    func_0200c5ec(arg1, arg0 + 4);
    func_0200c5ec(arg1, arg0 + 0x14);
    func_02001498(&data_027e0178, M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s16 *, 0x10) = 0;
}
