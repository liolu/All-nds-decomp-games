/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020515b8(); /* extern */
M2C_UNK func_02053330();              /* extern */
M2C_UNK func_02060c50();         /* extern */
M2C_UNK func_020627e4();                   /* extern */
M2C_UNK func_0206e820();                         /* extern */
M2C_UNK func_0206f30c();     /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021e25bc;
extern M2C_UNK data_021e263c;
extern M2C_UNK data_021e26bc;
extern M2C_UNK data_021e273c;
extern s32 data_027e02cc;

s32 func_ov153_0223b0a0(void *arg0) {
    u32 temp_r1;

    if (M2C_FIELD(&data_021e25bc, s32 *, 0x74) != -1) {
        M2C_FIELD(arg0, s8 *, 0x480) = 1;
        func_020627e4(&data_021e1a48);
        if ((M2C_FIELD(&data_021e1a3c, s32 *, 8) == 0x30) || (M2C_FIELD(&data_021e1a3c, s32 *, 8) == 0x2F) ||
            (M2C_FIELD(&data_021e1a3c, s32 *, 8) == 0x22)) {
            func_020515b8(&data_021e1a3c, M2C_FIELD(&data_021e1a3c, s32 *, 8), 0, 0, 0, 0);
        } else {
            func_020515b8(&data_021e1a3c, 0, 0, 0, 0, 0);
        }
    }
    if ((M2C_FIELD(&data_021e273c, s32 *, 0x18) == 0xD) || (M2C_FIELD(arg0, u8 *, 0x459) == 1) ||
        (M2C_FIELD(arg0, u8 *, 0x458) == 1)) {
        return 0;
    }
    func_0206e820(M2C_FIELD(&data_021e263c, s32 *, 0x18));
    func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 0x14, 0x70, 0x50, 0x58C);
    temp_r1 = M2C_FIELD(arg0, u32 *, 0x2E8);
    switch (temp_r1) {
        case 1:
        case 2:
        case 3:
            M2C_FIELD(arg0, s32 *, 0x2E4) = 5;
            M2C_FIELD(arg0, s32 *, 0x2E0) = (s32) data_027e02cc;
            if ((M2C_FIELD(arg0, u8 *, 0x478) != 0) || ((u32) (M2C_FIELD(arg0, u32 *, 0x2E8) - 1) <= 1U)) {
                func_02060c50(&data_021e26bc, 0, 2);
            }
            func_02053330(&data_021e1a3c, 0xA);
            return 1;
        case 4:
            M2C_FIELD(arg0, s32 *, 0x2E4) = 0xF;
            M2C_FIELD(arg0, s32 *, 0x2E0) = (s32) data_027e02cc;
            func_02053330(&data_021e1a3c, 0xA);
            return 1;
        default:
            return 0;
    }
}
