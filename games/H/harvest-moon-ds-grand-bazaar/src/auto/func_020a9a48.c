#include "m2c.h"

s32 func_02000ffc();                             /* extern */
void *func_0201e334();                       /* extern */
M2C_UNK func_0201eb6c();                            /* extern */
M2C_UNK func_02040218();                         /* extern */
M2C_UNK func_02040238();                         /* extern */
M2C_UNK func_020503c4();                     /* extern */
extern s32 data_0215cce0;

void func_020a9a48(void) {
    void *temp_r4;

    temp_r4 = func_0201e334(0);
    if (data_0215cce0 == 0) {
        return;
    }
    if ((func_02000ffc(M2C_FIELD(temp_r4, s32 *, 0) - 0x20800) < 0x5000) &&
        (func_02000ffc(M2C_FIELD(temp_r4, s32 *, 4) + 0xFFFC5E00) < 0x1400) && (M2C_FIELD(temp_r4, s32 *, 0xC) == 0)) {
        func_02040218(0x3CB);
        func_020503c4(1);
        data_0215cce0 = 0;
        func_0201eb6c();
        return;
    }
    func_02040238(0x3CB);
}
