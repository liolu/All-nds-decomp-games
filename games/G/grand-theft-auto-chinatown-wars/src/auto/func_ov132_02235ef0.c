/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011128();         /* extern */
void *func_02035850();                           /* extern */
M2C_UNK func_ov132_02235f7c();                      /* extern */
M2C_UNK func_ov132_02235fa4();                      /* extern */
M2C_UNK func_ov132_0223609c();                      /* extern */
M2C_UNK func_ov132_022360d8();                      /* extern */
extern M2C_UNK data_021818e4;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_ov132_02235ef0(void) {
    u16 temp_r0;

    temp_r0 = M2C_FIELD(func_02035850(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4)))), u16 *, 0xA);
    if (0x40 & temp_r0) {
        func_02011128(&data_021818e4, 0x142, 0x7F);
        func_ov132_022360d8();
        return;
    }
    if (temp_r0 & 0x80) {
        func_02011128(&data_021818e4, 0x142, 0x7F);
        func_ov132_0223609c();
        return;
    }
    if (0x20 & temp_r0) {
        func_02011128(&data_021818e4, 0x142, 0x7F);
        func_ov132_02235fa4();
        return;
    }
    if (temp_r0 & 0x10) {
        func_02011128(&data_021818e4, 0x142, 0x7F);
        func_ov132_02235f7c();
    }
}
