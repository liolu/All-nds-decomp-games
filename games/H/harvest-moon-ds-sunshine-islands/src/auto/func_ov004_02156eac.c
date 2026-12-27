#include "m2c.h"

M2C_UNK func_02030550();                            /* extern */
M2C_UNK func_ov004_021570a0();                /* extern */
M2C_UNK func_ov004_02157120();                /* extern */
M2C_UNK func_ov004_02157638();                /* extern */
M2C_UNK func_ov004_02157890();                /* extern */
M2C_UNK func_ov004_02157990();                /* extern */
M2C_UNK func_ov004_02159ae0();                   /* extern */
extern M2C_UNK data_ov004_0215c944;

void *func_ov004_02156eac(void *arg0, s32 arg1, s8 arg2) {
    func_02030550();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_0215c944;
    func_ov004_02159ae0(arg0 + 0x14);
    func_ov004_02157638(arg0 + 0x34);
    func_ov004_02157890(arg0 + 0x68);
    func_ov004_02157990(arg0 + 0x8C);
    M2C_FIELD(arg0, s32 *, 0xB4) = arg1;
    M2C_FIELD(arg0, s8 *, 0xB8)  = arg2;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s16 *, 0xC8) = 0;
    func_ov004_02157120(arg0);
    func_ov004_021570a0(arg0);
    return arg0;
}
