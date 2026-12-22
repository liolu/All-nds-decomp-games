/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02005a08();             /* extern */
M2C_UNK func_0204cdb0();                      /* extern */
M2C_UNK func_020529b8();                      /* extern */
M2C_UNK func_020565a8();                      /* extern */
M2C_UNK func_02058b1c();                      /* extern */
M2C_UNK func_0205f1a4();                      /* extern */

void func_0204b0d4(void *arg0) {
    u8 temp_r0;

    M2C_FIELD(arg0, u8 *, 0x6A8) = (u8) M2C_FIELD(arg0, u8 *, 0x6A9);
    temp_r0                      = M2C_FIELD(arg0, u8 *, 0x6A8);
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_02005a08(arg0 + 8, 0x10);
            M2C_FIELD(arg0, s8 *, 0x2254) = 0;
            break;
        case 1:
            func_02005a08(arg0 + 8, 0x1B);
            M2C_FIELD(arg0, s8 *, 0x243C) = 0;
            break;
        case 2:
            func_02005a08(arg0 + 8, 0x25);
            M2C_FIELD(arg0, s8 *, 0x260C) = 0;
            break;
        case 3:
            func_02005a08(arg0 + 8, 0x42);
            M2C_FIELD(arg0, s8 *, 0x27D8) = 0;
            break;
    }
    func_020529b8(arg0);
    func_020565a8(arg0);
    func_02058b1c(arg0);
    func_0205f1a4(arg0);
    func_0204cdb0(arg0);
}
