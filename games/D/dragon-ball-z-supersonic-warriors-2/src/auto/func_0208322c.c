/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02001230(M2C_UNK);                         /* extern */
M2C_UNK func_02008794();                            /* extern */
M2C_UNK func_0200b9fc();                            /* extern */
M2C_UNK func_0200c3c0();                            /* extern */
M2C_UNK func_0200f4cc(M2C_UNK);                     /* extern */
s32 func_0206c578();                                /* extern */
M2C_UNK func_0207bbd8(M2C_UNK);                     /* extern */
extern s32 data_020d49a0;
extern s8 data_020d9050;
extern s32 data_020d9058;
extern M2C_UNK (*data_020d905c)();

s32 func_0208322c(void) {
    s32 temp_r0;

    data_020d905c();
    if (func_02001230(0x200) != 0) {
        func_0200b9fc();
    } else if (func_02001230(0x100) != 0) {
        func_02008794();
    } else if (func_02001230(0x400) != 0) {
        func_0200c3c0();
    }
    temp_r0 = func_0206c578();
    if (temp_r0 != 0x800) {
        if ((temp_r0 >= 0) && (temp_r0 < 0x25)) {
            data_020d49a0 = temp_r0;
            data_020d9058 = temp_r0;
            data_020d9050 = 0;
            func_0207bbd8(1);
            return 1;
        }
        if (temp_r0 == -2) {
            func_0207bbd8(2);
            func_0200f4cc(0xE);
            return 6;
        }
        goto block_12;
    }
block_12:
    if (func_02001230(2) == 0) {
        return 0;
    }
    func_0207bbd8(2);
    func_0200f4cc(0xE);
    return 6;
}
