#include "m2c.h"

M2C_UNK func_0202b5e0();                 /* extern */
M2C_UNK func_0202b6c4();                      /* extern */
M2C_UNK func_0202bb78();                      /* extern */
M2C_UNK func_0202bc30();                            /* extern */
M2C_UNK func_0202bd34();                            /* extern */
M2C_UNK func_0202bd68();                            /* extern */
M2C_UNK func_0202c1cc();                      /* extern */
M2C_UNK func_0202cfc0();                            /* extern */
extern M2C_UNK data_0210101c;

void func_0202bacc(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_0210101c, void ***, 8);
    func_0202bd34();
    func_0202c1cc(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_0202b5e0(temp_r0, temp_r4);
    }
    func_0202b6c4(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_0202bb78(temp_r4 + 0x9C);
    func_0202bd68();
    func_0202bc30();
    func_0202cfc0();
}
