/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0204bbc8();                         /* extern */
M2C_UNK func_02097828();                            /* extern */
extern M2C_UNK data_02141ff0;

void func_020673b4(void *arg0) {
    u16 temp_r1;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x11C);
    temp_r1 = M2C_FIELD(temp_r4, u16 *, 8);
    if (M2C_FIELD(temp_r4, u8 *, 0x4A) == 1) {
        return;
    }
    if ((temp_r1 != 0x7D) && (temp_r1 != 0x7E) && (temp_r1 != 0x7B) && (temp_r1 != 0x7C) && (temp_r1 != 0xAC)) {
        return;
    }
    if (M2C_FIELD(temp_r4, s16 *, 0x48) == 0) {
        return;
    }
    func_0204bbc8(M2C_FIELD(&data_02141ff0, s32 *, 4));
    func_02097828();
    M2C_FIELD(temp_r4, s16 *, 0x48) = 0;
}
