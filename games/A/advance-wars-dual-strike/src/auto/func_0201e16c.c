/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b930();                         /* extern */
s32 func_02023d00();                       /* extern */
extern M2C_UNK data_02175460;

void func_0201e16c(void *arg0) {
    M2C_UNK (*temp_r3)(s8, s8, s8);
    u8 temp_r1;
    u8 temp_r4;
    void *temp_r2;
    void *temp_r5;

    temp_r4 = M2C_FIELD(arg0, u8 *, 0);
    temp_r5 = M2C_FIELD(arg0, void **, 0x10);
    if (func_02023d00(&data_02175460) == 0) {
        return;
    }
    func_0200b930(0x10002);
    temp_r2 = temp_r5 + temp_r4;
    temp_r1 = M2C_FIELD(temp_r2, u8 *, 0x3A);
    temp_r3 = M2C_FIELD((M2C_FIELD(temp_r5, s32 *, 0x2C) + (temp_r1 << 5)), M2C_UNK(**)(s8, s8, s8), 0xC);
    if (temp_r3 == NULL) {
        return;
    }
    temp_r3((s8) temp_r1, (s8) temp_r4, M2C_FIELD(temp_r2, s8 *, 0x30));
}
