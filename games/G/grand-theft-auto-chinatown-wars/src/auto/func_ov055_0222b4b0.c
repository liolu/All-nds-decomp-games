/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a14b8();                      /* extern */
M2C_UNK func_020a243c();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020aab48();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov055_0222b574();                /* extern */
M2C_UNK func_ov055_0222b59c();                /* extern */
M2C_UNK func_ov055_0222b614();                /* extern */
M2C_UNK func_ov055_0222b6e4();                /* extern */
M2C_UNK func_ov055_0222b78c();                /* extern */
M2C_UNK func_ov055_0222b82c();                /* extern */
M2C_UNK func_ov055_0222b8b0();                /* extern */
M2C_UNK func_ov055_0222b918();                /* extern */
extern M2C_UNK data_ov055_0222d324;

void *func_ov055_0222b4b0(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov055_0222d324;
    func_ov055_0222b574(arg0 + 0x1C);
    func_ov055_0222b59c(arg0 + 0x74);
    func_ov055_0222b614(arg0 + 0xE8);
    func_ov055_0222b6e4(arg0 + 0x548);
    func_ov055_0222b78c(arg0 + 0x8E0);
    func_ov055_0222b82c(arg0 + 0xA94);
    func_ov055_0222b8b0(arg0 + 0xBD0);
    func_020a14b8(arg0 + 0xC30);
    func_020a2a3c(arg0 + 0xC38, 0, 0);
    func_020a243c(arg0 + 0xC40);
    func_020aab48(arg0 + 0xC44);
    func_ov055_0222b918(arg0 + 0xC50);
    func_02001c44(arg0 + 0xC58);
    M2C_FIELD(arg0, s8 *, 0xC84)  = 0;
    M2C_FIELD(arg0, s32 *, 0x68)  = 0;
    M2C_FIELD(arg0, s8 *, 0xC7D)  = 0;
    M2C_FIELD(arg0, s8 *, 0xC7C)  = 0;
    M2C_FIELD(arg0, s32 *, 0xC64) = 0;
    M2C_FIELD(arg0, s32 *, 0xC74) = 0;
    M2C_FIELD(arg0, s32 *, 0xC78) = 0;
    return arg0;
}
