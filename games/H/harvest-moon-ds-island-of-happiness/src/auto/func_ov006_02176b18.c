#include "m2c.h"

M2C_UNK func_020169b4();                            /* extern */
M2C_UNK func_02016b74();                     /* extern */
M2C_UNK func_02016ba8();                /* extern */
s32 func_0201babc();                                /* extern */
s32 func_0201bcb0();                                /* extern */
M2C_UNK func_0201c488();                            /* extern */
M2C_UNK func_0201fd10();                     /* extern */
M2C_UNK func_02021bfc();                            /* extern */
M2C_UNK func_0202346c();                            /* extern */
M2C_UNK func_ov006_0218ac74();                      /* extern */
M2C_UNK func_ov006_0218b948();                      /* extern */
M2C_UNK func_ov006_0218c7ec();                   /* extern */
s32 func_ov006_0218c89c();          /* extern */
M2C_UNK func_ov006_0218c8c0();                 /* extern */
M2C_UNK func_ov006_0218c940();                      /* extern */
M2C_UNK func_ov006_0218d0d0();                      /* extern */
M2C_UNK func_ov006_0218d6f8();                      /* extern */
M2C_UNK func_ov006_0218d974();                      /* extern */
M2C_UNK func_ov008_021cd41c();                      /* extern */
extern M2C_UNK data_ov006_02194f6c;

void func_ov006_02176b18(void) {
    s32 sp0;
    u16 temp_r1;

    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 0;
    func_02016ba8(0, temp_r1);
    *(s32 *) 0x04001000 &= ~0x10000;
    if (func_0201babc() == 0) {
        func_0201c488();
    }
    if (func_0201bcb0() == 0) {
        func_0201c488();
    }
    func_02016b74(0);
    func_020169b4();
    func_0201fd10(-1);
    func_02021bfc();
    func_0202346c();
    func_02016ba8();
    *(M2C_UNK *) 0x04001000 = (s32) (*(M2C_UNK *) 0x04001000 & ~0x10000);
    func_ov006_0218d6f8();
    func_ov006_0218c7ec(M2C_FIELD(&data_ov006_02194f6c, s32 *, 4));
    func_ov006_0218d0d0();
    func_ov006_0218d974();
    func_ov006_0218ac74();
    func_ov006_0218c940();
    func_ov006_0218b948();
    sp0 = func_ov006_0218c89c(0x700, 0x20);
    func_ov008_021cd41c();
    func_ov006_0218c8c0(&sp0);
}
