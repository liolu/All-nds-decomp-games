#include "m2c.h"

M2C_UNK func_0200d1c4();                 /* extern */
M2C_UNK func_0200d2a8();                      /* extern */
M2C_UNK func_0200d770();                      /* extern */
M2C_UNK func_0200d828();                            /* extern */
M2C_UNK func_0200d924();                            /* extern */
M2C_UNK func_0200d958();                            /* extern */
M2C_UNK func_0200dd20();                      /* extern */
M2C_UNK func_0200ecf4();                            /* extern */
extern M2C_UNK data_020a5ed0;

void func_0200d6b0(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_020a5ed0, void ***, 8);
    func_0200d924();
    func_0200dd20(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_0200d1c4(temp_r0, temp_r4);
    }
    func_0200d2a8(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_0200d770(temp_r4 + 0x9C);
    func_0200d958();
    func_0200d828();
    func_0200ecf4();
}
