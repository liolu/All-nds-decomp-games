/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009640();                    /* extern */
M2C_UNK func_0213506c();           /* extern */
M2C_UNK func_ov190_022365bc(); /* extern */
extern M2C_UNK data_ov190_02236b6c;
extern M2C_UNK data_ov190_02236bcc;
extern M2C_UNK data_ov190_02236bd4;
extern M2C_UNK data_ov190_02236bdc;
extern M2C_UNK data_ov190_02236be4;
extern M2C_UNK data_ov190_02236bec;
extern M2C_UNK data_ov190_02236bf4;
extern M2C_UNK data_ov190_02236bfc;
extern M2C_UNK data_ov190_02236c04;
extern M2C_UNK data_ov190_02236c0c;
extern M2C_UNK data_ov190_02236c14;
extern M2C_UNK data_ov190_02236c1c;
extern M2C_UNK data_ov190_02236c24;
extern M2C_UNK data_ov190_02236c2c;

void func_ov190_02235fa8(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_0213506c(arg0 + 0x258, &data_ov190_02236b6c);
    func_0213506c(arg0 + 0x27C, &data_ov190_02236bcc);
    func_0213506c(arg0 + 0x2A0, &data_ov190_02236bd4);
    func_0213506c(arg0 + 0x2C4, &data_ov190_02236bdc);
    func_0213506c(arg0 + 0x2E8, &data_ov190_02236be4);
    func_0213506c(arg0 + 0x30C, &data_ov190_02236b6c);
    func_0213506c(arg0 + 0x330, &data_ov190_02236b6c);
    func_0213506c(arg0 + 0x354, &data_ov190_02236b6c);
    func_0213506c(arg0 + 0x378, &data_ov190_02236b6c);
    func_0213506c(arg0 + 0x39C, &data_ov190_02236b6c);
    func_0213506c(arg0 + 0x3C0, &data_ov190_02236b6c);
    func_0213506c(arg0 + 0x3E4, &data_ov190_02236b6c);
    M2C_FIELD(arg0, s32 *, 0x278) = 0x36;
    M2C_FIELD(arg0, s32 *, 0x29C) = 2;
    M2C_FIELD(arg0, s32 *, 0x2C0) = 2;
    M2C_FIELD(arg0, s32 *, 0x2E4) = 2;
    M2C_FIELD(arg0, s32 *, 0x308) = 0x1E;
    M2C_FIELD(arg0, s32 *, 0x32C) = -1;
    M2C_FIELD(arg0, s32 *, 0x350) = -1;
    M2C_FIELD(arg0, s32 *, 0x374) = -1;
    M2C_FIELD(arg0, s32 *, 0x398) = -1;
    M2C_FIELD(arg0, s32 *, 0x3BC) = -1;
    M2C_FIELD(arg0, s32 *, 0x3E0) = -1;
    M2C_FIELD(arg0, s32 *, 0x404) = -1;
    func_0213506c(arg0 + 0xA8, &data_ov190_02236bec);
    func_0213506c(arg0 + 0xCC, &data_ov190_02236bf4);
    func_0213506c(arg0 + 0xF0, &data_ov190_02236bfc);
    func_0213506c(arg0 + 0x114, &data_ov190_02236c04);
    func_0213506c(arg0 + 0x138, &data_ov190_02236c0c);
    func_0213506c(arg0 + 0x15C, &data_ov190_02236c14);
    func_0213506c(arg0 + 0x180, &data_ov190_02236c1c);
    func_0213506c(arg0 + 0x1A4, &data_ov190_02236c24);
    func_0213506c(arg0 + 0x1C8, &data_ov190_02236c2c);
    func_0213506c(arg0 + 0x1EC, &data_ov190_02236b6c);
    func_0213506c(arg0 + 0x210, &data_ov190_02236b6c);
    func_0213506c(arg0 + 0x234, &data_ov190_02236b6c);
    M2C_FIELD(arg0, s32 *, 0xC8)  = 0x28;
    M2C_FIELD(arg0, s32 *, 0xEC)  = 2;
    M2C_FIELD(arg0, s32 *, 0x110) = 2;
    M2C_FIELD(arg0, s32 *, 0x134) = 2;
    M2C_FIELD(arg0, s32 *, 0x158) = 2;
    M2C_FIELD(arg0, s32 *, 0x17C) = 2;
    M2C_FIELD(arg0, s32 *, 0x1A0) = 2;
    M2C_FIELD(arg0, s32 *, 0x1C4) = 2;
    M2C_FIELD(arg0, s32 *, 0x1E8) = 2;
    M2C_FIELD(arg0, s32 *, 0x20C) = -1;
    M2C_FIELD(arg0, s32 *, 0x230) = -1;
    M2C_FIELD(arg0, s32 *, 0x254) = -1;
    M2C_FIELD(arg0, s32 *, 0x41C) = 0;
    M2C_FIELD(arg0, s32 *, 0x418) = 0;
    M2C_FIELD(arg0, s32 *, 0x424) = 0;
    M2C_FIELD(arg0, s32 *, 0x420) = 0;
    func_ov190_022365bc(arg0, 1, arg0 + 0x258 + (0x24 * M2C_FIELD(arg0, s32 *, 0x41C)), 1);
    func_ov190_022365bc(arg0, 0, arg0 + 0xA8 + (0x24 * M2C_FIELD(arg0, s32 *, 0x418)), 1);
    temp_r0 = M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x42D) * 4)), s32 *, 0x410);
    if (temp_r0 != 0) {
        func_02009640(temp_r0, 0);
    }
    temp_r0_2 = M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x42C) * 4)), s32 *, 0x408);
    if (temp_r0_2 != 0) {
        func_02009640(temp_r0_2, 0);
    }
}
