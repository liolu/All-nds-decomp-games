/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201925c();                      /* extern */
M2C_UNK func_0201aecc();                            /* extern */
M2C_UNK func_020262e0();                      /* extern */
M2C_UNK func_02026bc4();            /* extern */
extern void *data_020c17b0;

void func_0201c06c(void *arg0) {
    func_0201aecc();
    if ((M2C_FIELD(data_020c17b0, s32 *, 4) == 7) && (M2C_FIELD(arg0, u8 *, 0x58C) == 0)) {
        func_02026bc4(arg0 + 0x56C, M2C_FIELD(arg0, s32 *, 0x4D8), M2C_FIELD(M2C_FIELD(arg0, void **, 0x4D4), s32 *, 0x11C));
    }
    func_0201925c(arg0);
    func_020262e0(arg0 + 0x590);
}
