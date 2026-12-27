#include "m2c.h"

M2C_UNK func_02047b24();                      /* extern */
M2C_UNK func_02047ca8();                      /* extern */
M2C_UNK func_020487a8();                      /* extern */
M2C_UNK func_02075c14();                      /* extern */
M2C_UNK func_020770e8();                         /* extern */
extern u16 data_020ec7fe;

void func_02046ce8(void *arg0) {
    void *temp_r0;

    if (data_020ec7fe & 4) {
        func_020770e8(arg0 + 0x57C);
    }
    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x154), void **, 0x5F0);
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x60) == 0xA)) {
        func_02075c14(arg0 + 0x57C);
    }
    func_02047b24(arg0);
    func_02047ca8(arg0);
    func_020487a8(arg0);
}
