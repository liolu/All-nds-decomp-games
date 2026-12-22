#include "m2c.h"

M2C_UNK func_02009a34();     /* extern */
s32 func_ov000_021d62a4();              /* extern */
extern u8 data_0216708c;
extern M2C_UNK data_02167090;
extern M2C_UNK data_021670a8;
extern M2C_UNK data_021670c0;
extern M2C_UNK data_021670d8;
extern void *data_ov000_021f6250;

void func_020bca98(void) {
    s32 temp_r4;

    if (data_0216708c != 0) {
        return;
    }
    temp_r4 = M2C_FIELD(data_ov000_021f6250, s32 *, 0x3C);
    func_02009a34(func_ov000_021d62a4(temp_r4, 0xE), &data_02167090, 0x18);
    func_02009a34(func_ov000_021d62a4(temp_r4, 0xF), &data_021670a8, 0x18);
    func_02009a34(func_ov000_021d62a4(temp_r4, 0x10), &data_021670c0, 0x18);
    func_02009a34(func_ov000_021d62a4(temp_r4, 0x11), &data_021670d8, 0x18);
    data_0216708c = 1;
}
