/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02001c9c();      /* extern */
extern s32 data_021420d0;

void func_0205871c(s32 arg0, s32 arg1) {
    s32 sp0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(((arg0 * 0x28) + data_021420d0 + (arg1 * 4)), void **, 0x120);
    func_02001c9c(M2C_FIELD(data_021420d0, void **, 0x198), 0, &sp0);
    M2C_FIELD(temp_r4, s32 *, 0x18) = (s32) (M2C_FIELD(M2C_FIELD(data_021420d0, void **, 0x198), s32 *, 0x18) + (sp0 << 0x10));
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x54), s32 *, 0x18) =
        (s32) (M2C_FIELD(M2C_FIELD(data_021420d0, void **, 0x198), s32 *, 0x18) + (sp0 << 0x10));
}
