#include "m2c.h"

M2C_UNK func_020177f4();                         /* extern */
s32 func_02017cc0();                                /* extern */
s32 func_02017cd4();                                /* extern */
s32 func_02017ce8();                                /* extern */
s32 func_02017d0c();                                /* extern */
s32 func_02017d30();                                /* extern */
s32 func_02017d44();                                /* extern */
s32 func_02017d58();                                /* extern */
s32 func_02017d6c();                                /* extern */
s32 func_02017d80();                                /* extern */
s32 func_02017d94();                                /* extern */
s32 func_02017da8();                                /* extern */
s32 func_02017dbc();                                /* extern */
s32 func_02017de4();                                /* extern */
M2C_UNK func_ov006_0218d8b4();                      /* extern */
extern M2C_UNK data_ov006_021950b0;

void func_ov006_0218d6f8(void) {
    M2C_FIELD(&data_ov006_021950b0, s32 *, 0)    = func_02017cc0();
    M2C_FIELD(&data_ov006_021950b0, s32 *, 4)    = func_02017cd4();
    M2C_FIELD(&data_ov006_021950b0, s32 *, 8)    = func_02017ce8();
    M2C_FIELD(&data_ov006_021950b0, s32 *, 0xC)  = func_02017d0c();
    M2C_FIELD(&data_ov006_021950b0, s32 *, 0x10) = func_02017d30();
    M2C_FIELD(&data_ov006_021950b0, s32 *, 0x14) = func_02017d44();
    M2C_FIELD(&data_ov006_021950b0, s32 *, 0x18) = func_02017d58();
    M2C_FIELD(&data_ov006_021950b0, s32 *, 0x1C) = func_02017d94();
    M2C_FIELD(&data_ov006_021950b0, s32 *, 0x20) = func_02017da8();
    M2C_FIELD(&data_ov006_021950b0, s32 *, 0x24) = func_02017dbc();
    M2C_FIELD(&data_ov006_021950b0, s32 *, 0x28) = func_02017de4();
    M2C_FIELD(&data_ov006_021950b0, s32 *, 0x2C) = func_02017d6c();
    M2C_FIELD(&data_ov006_021950b0, s32 *, 0x30) = func_02017d80();
    func_020177f4(M2C_FIELD(&data_ov006_021950b0, s32 *, 0x2C));
    func_ov006_0218d8b4();
}
