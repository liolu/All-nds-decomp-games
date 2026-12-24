/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02206f24();            /* extern */
M2C_UNK func_ov001_022109ac();                      /* extern */
extern M2C_UNK data_ov001_0221d8cc;

void func_ov001_0220c00c(void) {
    s32 sp0;

    func_ov001_022109ac();
    func_ov001_02206f24(0, &sp0);
    if (sp0 == 0) {
        M2C_FIELD(&data_ov001_0221d8cc, s16 *, 4) = 0;
        M2C_FIELD(&data_ov001_0221d8cc, s8 *, 0)  = 0;
        M2C_FIELD(&data_ov001_0221d8cc, s8 *, 2)  = 0;
    }
}
