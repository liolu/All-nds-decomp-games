#include "m2c.h"

M2C_UNK func_0200dc40();                   /* extern */
M2C_UNK func_0200dcc4();                   /* extern */
M2C_UNK func_0201779c();           /* extern */
void *func_0202d694();                       /* extern */
extern M2C_UNK data_021bc558;
extern M2C_UNK data_021c0714;

void func_02046588(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_0202d694(0x14);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0xC)  = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x10) = arg2;
    func_0200dc40(&data_021bc558);
    func_0201779c(&data_021c0714, temp_r0);
    func_0200dcc4(&data_021bc558);
}
