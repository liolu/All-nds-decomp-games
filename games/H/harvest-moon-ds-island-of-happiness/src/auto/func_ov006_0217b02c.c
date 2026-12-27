#include "m2c.h"

M2C_UNK func_ov006_02172d78(); /* extern */
M2C_UNK func_ov006_02172f24();               /* extern */
M2C_UNK func_ov006_02173400();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02176f08();        /* extern */
M2C_UNK func_ov006_0217b104();                      /* extern */
M2C_UNK func_ov006_0217b258();                      /* extern */
M2C_UNK func_ov006_0217b300();                      /* extern */
M2C_UNK func_ov006_0217bd9c();                      /* extern */
M2C_UNK func_ov006_0217c2b4();                      /* extern */
s8 func_ov006_02185314();                     /* extern */
s32 func_ov006_0218beb0();          /* extern */
void *func_ov006_0218c89c();        /* extern */
s32 func_ov006_0218db80(); /* extern */
extern M2C_UNK data_ov006_02194fd8;
extern M2C_UNK func_ov006_0217b474;
extern M2C_UNK func_ov006_0217c258;

void func_ov006_0217b02c(void) {
    s32 sp0;

    M2C_FIELD(&data_ov006_02194fd8, void **, 4) = func_ov006_0218c89c(0x5C, 4);
    func_ov006_02176f08(&sp0, 0);
    if (sp0 == 0) {
        M2C_FIELD(&data_ov006_02194fd8, s8 *, 0)  = 0;
        M2C_FIELD(&data_ov006_02194fd8, s16 *, 2) = 0;
    }
    M2C_FIELD(M2C_FIELD(&data_ov006_02194fd8, void **, 4), s8 *, 0x51) =
        func_ov006_02185314(M2C_FIELD(&data_ov006_02194fd8, void **, 4));
    func_ov006_0217b104();
    func_ov006_02173400();
    func_ov006_02172d78(0x34, -1, 0);
    func_ov006_02172f24(2);
    func_ov006_0217b258();
    func_ov006_0217b300();
    M2C_FIELD(M2C_FIELD(&data_ov006_02194fd8, void **, 4), s32 *, 0xC) = func_ov006_0218beb0(0, 0);
    M2C_FIELD(M2C_FIELD(&data_ov006_02194fd8, void **, 4), s32 *, 0x3C) =
        func_ov006_0218db80(1, &func_ov006_0217c258, 0, 0x6E);
    func_ov006_0217bd9c();
    func_ov006_0217c2b4();
    func_ov006_02176ea8(&func_ov006_0217b474);
}
