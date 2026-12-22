/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                         /* extern */
s32 func_02035ac8();                         /* extern */
M2C_UNK func_02035ae0();                     /* extern */
void *func_02063f44();                              /* extern */
void *func_02064424();                              /* extern */
M2C_UNK func_02065394();                     /* extern */
M2C_UNK func_02069430();                            /* extern */
M2C_UNK func_020697d8();           /* extern */
M2C_UNK func_0206a4c4();                            /* extern */
M2C_UNK func_0206c018();                            /* extern */
M2C_UNK func_0206c220();                            /* extern */
M2C_UNK func_0207e578();                            /* extern */
void *func_020a5e38();                              /* extern */
M2C_UNK func_020a5f84();                            /* extern */
M2C_UNK func_020a6110();                            /* extern */
M2C_UNK func_020a6184();                            /* extern */
M2C_UNK func_020a61f4();                            /* extern */
M2C_UNK func_020a6324();                            /* extern */
M2C_UNK func_020a6510();                            /* extern */
M2C_UNK func_020a65c0();                            /* extern */
M2C_UNK func_020a6644();                            /* extern */

void func_020a68d0(void) {
    void *temp_r4;
    void *temp_r4_2;

    temp_r4 = func_020a5e38();
    func_020a6110();
    func_020a5f84();
    func_020a6184();
    func_020a61f4();
    func_020a6324();
    func_020a6644();
    func_020a6510();
    func_020a65c0();
    func_0206c018();
    func_0206c220();
    func_0206a4c4();
    if (M2C_FIELD(temp_r4, s32 *, 0x84) != 0) {
        func_02069430();
        M2C_FIELD(temp_r4, s32 *, 0x84) = 0;
    }
    if (func_02035ac8(0x13) != 0) {
        func_02035ae0(0x13);
    }
    func_0202b6e4(M2C_FIELD(func_02063f44(), s32 *, 0xB8));
    M2C_FIELD(func_02063f44(), s32 *, 0xB8) = 0;
    M2C_FIELD(func_02063f44(), s32 *, 4)    = 9;
    func_02065394(0);
    func_0207e578();
    func_02063f44();
    temp_r4_2 = func_02064424();
    func_02063f44();
    func_020697d8(M2C_FIELD(temp_r4_2, s32 *, 0x4C), M2C_FIELD(func_02064424(), s32 *, 0x24), 0);
}
