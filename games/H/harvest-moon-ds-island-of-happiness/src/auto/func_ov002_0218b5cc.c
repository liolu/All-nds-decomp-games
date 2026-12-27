#include "m2c.h"

M2C_UNK func_02069354();                /* extern */
M2C_UNK func_020789a0();                         /* extern */
M2C_UNK func_0208679c();            /* extern */
M2C_UNK func_020867fc();  /* extern */
s32 func_020868c4();                                /* extern */
s32 func_020868d4();                                /* extern */
s32 func_ov002_0218bbc8();                       /* extern */
M2C_UNK func_ov002_0218c620();          /* extern */

void func_ov002_0218b5cc(void *arg0) {
    s32 temp_r4;

    func_ov002_0218c620(M2C_FIELD(arg0, s32 *, 0x24), 0);
    func_02069354(func_ov002_0218bbc8(M2C_FIELD(arg0, s32 *, 0x20)), 0);
    func_020789a0(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x7A4));
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x380) == -1) {
        func_0208679c(0, 1);
        return;
    }
    temp_r4 = func_020868c4();
    func_020867fc(0x27, temp_r4, func_020868d4(), 1);
}
