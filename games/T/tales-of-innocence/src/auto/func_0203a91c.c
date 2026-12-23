/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b80();                                /* extern */
M2C_UNK func_02011d10();     /* extern */
s32 func_02012524();                  /* extern */
extern M2C_UNK data_02092ed8;
extern M2C_UNK data_02092ee8;
extern M2C_UNK data_02092f00;
extern M2C_UNK data_02092f18;
extern M2C_UNK data_02092f2c;
extern M2C_UNK data_02092f40;
extern M2C_UNK data_02092f54;
extern M2C_UNK data_02092f68;
extern M2C_UNK data_02106a6c;

void func_0203a91c(void) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r4_6;
    s32 temp_r4_7;
    s32 temp_r4_8;

    func_02011b48();
    temp_r4 = func_02011b80();
    func_02011d10(temp_r4, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_02092ed8), 0x12E0, 0x7E0);
    func_02011b48();
    temp_r4_2 = func_02011b80();
    func_02011d10(temp_r4_2, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_02092ee8) + 0x180, 0x1AC0, 0x120);
    func_02011b48();
    temp_r4_3 = func_02011b80();
    func_02011d10(temp_r4_3, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_02092f00), 0x1BE0, 0x500);
    func_02011b48();
    temp_r4_4 = func_02011b80();
    func_02011d10(temp_r4_4, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_02092f18), 0x20E0, 0x240);
    func_02011b48();
    temp_r4_5 = func_02011b80();
    func_02011d10(temp_r4_5, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_02092f2c), 0x2320, 0x140);
    func_02011b48();
    temp_r4_6 = func_02011b80();
    func_02011d10(temp_r4_6, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_02092f40), 0x2460, 0x140);
    func_02011b48();
    temp_r4_7 = func_02011b80();
    func_02011d10(temp_r4_7, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_02092f54), 0x25A0, 0x60);
    func_02011b48();
    temp_r4_8 = func_02011b80();
    func_02011d10(temp_r4_8, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_02092f68), 0x2600, 0x60);
}
