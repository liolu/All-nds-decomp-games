#include "m2c.h"

M2C_UNK func_020045bc();      /* extern */
extern s32 data_02100b1c;
extern s32 data_02100b20;
extern s32 data_02100b24;
extern u16 data_02100b28;
extern s32 data_02100b2c;

void func_02027594(void) {
    s32 temp_lr;

    if (!(data_02100b2c & 1)) {
        return;
    }
    temp_lr       = data_02100b2c & ~1;
    data_02100b2c = temp_lr;
    func_020045bc(temp_lr & 2, 0, data_02100b20, data_02100b1c);
    *(s32 *) 0x04000358 = data_02100b28 | (data_02100b24 << 0x10);
}
