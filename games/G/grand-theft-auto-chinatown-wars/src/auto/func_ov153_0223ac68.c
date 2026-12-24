/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02053330();              /* extern */
M2C_UNK func_02056d38();                 /* extern */
M2C_UNK func_02059214();                   /* extern */
M2C_UNK func_0206277c();                   /* extern */
M2C_UNK func_0206e820();                      /* extern */
M2C_UNK func_0206f30c();  /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021e2360;
extern M2C_UNK data_021e25bc;
extern M2C_UNK data_021e263c;
extern M2C_UNK data_021e273c;
extern M2C_UNK data_021e275c;
extern s32 data_027e02cc;

void func_ov153_0223ac68(void) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(&data_021e1a3c, void **, 4);
    if ((temp_r4 != NULL) && (M2C_FIELD(temp_r4, u8 *, 0x459) != 1) && (M2C_FIELD(temp_r4, u8 *, 0x458) != 1) &&
        (M2C_FIELD(temp_r4, s32 *, 0x2E4) == 0)) {
        func_02053330(&data_021e1a3c, 0xA);
        func_02056d38(temp_r4 + 0x37C, 1);
        func_02059214(&data_021e2360);
        M2C_FIELD(temp_r4, s32 *, 0x2E4) = 4;
        M2C_FIELD(temp_r4, s32 *, 0x2E0) = (s32) data_027e02cc;
        M2C_FIELD(temp_r4, s32 *, 0x2EC) = (s32) M2C_FIELD(temp_r4, s32 *, 0x2E8);
        M2C_FIELD(temp_r4, s32 *, 0x2E8) = 2;
        if ((M2C_FIELD(&data_021e273c, s32 *, 0x18) == 0xD) && (M2C_FIELD(&data_021e275c, u8 *, 4) == 7)) {
            M2C_FIELD(temp_r4, u8 *, 0x479) = (u8) (M2C_FIELD(temp_r4, u8 *, 0x479) + 1);
        }
        func_0206e820(M2C_FIELD(&data_021e263c, void **, 0x18));
        M2C_FIELD(M2C_FIELD(&data_021e263c, void **, 0x18), s32 *, 0x16C) = 0x542;
        func_0206f30c(M2C_FIELD(&data_021e263c, void **, 0x18), 0x16, 0x50, 0x55, 0x58F);
        func_0206f30c(M2C_FIELD(&data_021e263c, void **, 0x18), 0x16, 0xDC, 0x55, 0x590);
        if (M2C_FIELD(&data_021e25bc, s32 *, 0x74) != 0x56) {
            func_0206277c(&data_021e1a48);
        }
    }
}
