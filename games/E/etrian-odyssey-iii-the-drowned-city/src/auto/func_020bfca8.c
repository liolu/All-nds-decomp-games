/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                         /* extern */
s32 func_02035ac8();                         /* extern */
M2C_UNK func_02035ae0();                     /* extern */
void *func_02063f44();                              /* extern */
void *func_02064424();                              /* extern */
M2C_UNK func_02069430();                            /* extern */
M2C_UNK func_020697d8();           /* extern */
M2C_UNK func_0206c018();                            /* extern */
M2C_UNK func_0206c220();                            /* extern */
M2C_UNK func_0207e578();                            /* extern */
void *func_020bf2a8();                              /* extern */
M2C_UNK func_020bf404();                            /* extern */
M2C_UNK func_020bf584();                            /* extern */
M2C_UNK func_020bf62c();                            /* extern */
M2C_UNK func_020bf73c();                            /* extern */
M2C_UNK func_020bf7cc();                            /* extern */
M2C_UNK func_020bf920();                            /* extern */
M2C_UNK func_020bfa1c();                            /* extern */
M2C_UNK func_020d6c30();                            /* extern */

void func_020bfca8(void) {
    void *temp_r4;
    void *temp_r4_2;

    temp_r4 = func_020bf2a8();
    func_020bfa1c();
    func_020bf404();
    func_020bf62c();
    func_020bf73c();
    func_020bf7cc();
    func_020bf920();
    func_020bf584();
    func_0206c018();
    func_0206c220();
    if (M2C_FIELD(temp_r4, s32 *, 0x85C) != 0) {
        func_02069430();
        M2C_FIELD(temp_r4, s32 *, 0x85C) = 0;
    }
    func_020d6c30();
    if (func_02035ac8(0x13) != 0) {
        func_02035ae0(0x13);
    }
    func_0202b6e4(M2C_FIELD(func_02063f44(), s32 *, 0xC0));
    M2C_FIELD(func_02063f44(), s32 *, 0xC0) = 0;
    M2C_FIELD(func_02063f44(), s32 *, 4)    = 9;
    func_0207e578();
    func_02063f44();
    temp_r4_2 = func_02064424();
    func_02063f44();
    func_020697d8(M2C_FIELD(temp_r4_2, s32 *, 0x4C), M2C_FIELD(func_02064424(), s32 *, 0x24), 0);
}
