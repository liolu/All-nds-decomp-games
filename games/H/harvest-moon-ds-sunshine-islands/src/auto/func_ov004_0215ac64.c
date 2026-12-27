#include "m2c.h"

M2C_UNK func_02030550();                            /* extern */
M2C_UNK func_ov004_02159ae0();                   /* extern */
M2C_UNK func_ov004_02159ec8();                /* extern */
M2C_UNK func_ov004_0215ab44();                      /* extern */
M2C_UNK func_ov004_0215adf4();                /* extern */
M2C_UNK func_ov004_0215b160();                /* extern */
extern M2C_UNK data_ov004_0215d510;

void *func_ov004_0215ac64(void *arg0, s32 arg1) {
    func_02030550();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_0215d510;
    func_ov004_02159ae0(arg0 + 0x14);
    func_ov004_02159ec8(arg0 + 0x34);
    func_ov004_02159ec8(arg0 + 0x54);
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = arg1;
    func_ov004_0215adf4(arg0);
    M2C_FIELD(arg0, s32 *, 0x74) = 0x3E8000;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0x3E8000;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0x3E8000;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0x3E8000;
    func_ov004_0215ab44();
    func_ov004_0215b160(arg0);
    return arg0;
}
