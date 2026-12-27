#include "m2c.h"

M2C_UNK func_02016e74();                         /* extern */
M2C_UNK func_02017104();                         /* extern */
M2C_UNK func_02017254();                         /* extern */
M2C_UNK func_02017354();                         /* extern */
M2C_UNK func_02017400();                         /* extern */
M2C_UNK func_020175d8();                         /* extern */
M2C_UNK func_020176c0();                         /* extern */
M2C_UNK func_020178a0();                         /* extern */
M2C_UNK func_020178c0();                         /* extern */
M2C_UNK func_02017968();                         /* extern */
M2C_UNK func_020179d8();                         /* extern */
M2C_UNK func_02017a58();                         /* extern */
M2C_UNK func_02017cc0();                            /* extern */
M2C_UNK func_02017cd4();                            /* extern */
M2C_UNK func_02017d94();                            /* extern */
M2C_UNK func_02017da8();                            /* extern */
s32 func_0201c04c();                                /* extern */
M2C_UNK func_0201c060();                         /* extern */
M2C_UNK func_02023220();                     /* extern */
M2C_UNK func_ov006_0218d8b4();                      /* extern */
extern M2C_UNK data_ov006_021950b0;

void func_ov006_0218d7ac(void) {
    s32 temp_r4;

    func_02017cc0();
    func_02017cd4();
    func_02017d94();
    func_02017da8();
    func_ov006_0218d8b4();
    func_02016e74(M2C_FIELD(&data_ov006_021950b0, s32 *, 0));
    func_02017104(M2C_FIELD(&data_ov006_021950b0, s32 *, 4));
    func_02017254(M2C_FIELD(&data_ov006_021950b0, s32 *, 8));
    func_02017354(M2C_FIELD(&data_ov006_021950b0, s32 *, 0xC));
    func_02017400(M2C_FIELD(&data_ov006_021950b0, s32 *, 0x10));
    func_020175d8(M2C_FIELD(&data_ov006_021950b0, s32 *, 0x14));
    func_020176c0(M2C_FIELD(&data_ov006_021950b0, s32 *, 0x18));
    func_020178c0(M2C_FIELD(&data_ov006_021950b0, s32 *, 0x1C));
    func_02017968(M2C_FIELD(&data_ov006_021950b0, s32 *, 0x20));
    func_020179d8(M2C_FIELD(&data_ov006_021950b0, s32 *, 0x24));
    func_02017a58(M2C_FIELD(&data_ov006_021950b0, s32 *, 0x28));
    func_020178a0(M2C_FIELD(&data_ov006_021950b0, s32 *, 0x30));
    M2C_FIELD((void *) 0x04000050, s16 *, 0)      = 0;
    M2C_FIELD((void *) 0x04000050, s16 *, 0x1000) = 0;
    M2C_FIELD((void *) 0x04000050, s32 *, -0x40)  = 0;
    M2C_FIELD((void *) 0x04000050, s32 *, -0x3C)  = 0;
    M2C_FIELD((void *) 0x04000050, s32 *, -0x38)  = 0;
    M2C_FIELD((void *) 0x04000050, s32 *, -0x34)  = 0;
    M2C_FIELD((void *) 0x04000050, s32 *, 0xFC0)  = 0;
    M2C_FIELD((void *) 0x04001014, s32 *, 0)      = 0;
    M2C_FIELD((void *) 0x04001014, s32 *, 4)      = 0;
    M2C_FIELD((void *) 0x04001014, s32 *, 8)      = 0;
    temp_r4                                       = func_0201c04c();
    func_02023220(1);
    func_0201c060(temp_r4);
}
