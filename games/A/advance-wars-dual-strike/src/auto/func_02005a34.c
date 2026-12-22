/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020067b4();                            /* extern */
M2C_UNK func_02007870();                     /* extern */
s32 func_020078c0();                                /* extern */
M2C_UNK func_02007934();                     /* extern */
M2C_UNK func_02023f44();                      /* extern */
extern s16 data_0218c730;
extern s16 data_0218c73c;
extern void *data_027e0280;

void func_02005a34(void *arg0) {
    if (func_020078c0() == 1) {
        func_02023f44(arg0);
        return;
    }
    func_02007934(1);
    func_02007870(0);
    M2C_FIELD(arg0, s16 *, 0x64) = 1;
    func_020067b4();
    M2C_FIELD(data_027e0280, s8 *, 0xD2) = 0;
    M2C_FIELD(data_027e0280, s8 *, 0xD4) = 0;
    M2C_FIELD(data_027e0280, s8 *, 0xD3) = 0;
    M2C_FIELD(data_027e0280, s8 *, 0xD5) = 0;
    M2C_FIELD(data_027e0280, s8 *, 0xD6) = 0;
    M2C_FIELD(data_027e0280, s8 *, 0xD8) = 0;
    M2C_FIELD(data_027e0280, s8 *, 0xD7) = 0;
    M2C_FIELD(data_027e0280, s8 *, 0xD9) = 0;
    data_0218c730                        = 0;
    data_0218c73c                        = 0;
}
