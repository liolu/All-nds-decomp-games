/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c408();               /* extern */
M2C_UNK func_0200c420();                    /* extern */
M2C_UNK func_02011128();         /* extern */
M2C_UNK func_020538d0();                            /* extern */
s32 func_ov164_02236074();     /* extern */
extern M2C_UNK data_0217216c;
extern M2C_UNK data_021818e4;

void func_ov164_02235bcc(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_020538d0();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xAC);
    switch (temp_r0) {                              /* irregular */
        case 0:
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xB0);
            if (temp_r0_2 != 0) {
                func_0200c408(temp_r0_2, M2C_FIELD(&data_0217216c, u16 *, 8) - 2,
                              M2C_FIELD(&data_0217216c, u16 *, 0xA) + 0xE5);
                func_0200c420(M2C_FIELD(arg0, s32 *, 0xB0), 1);
                return;
            }
            return;
        case 2:
            if (func_ov164_02236074(arg0, 0, M2C_FIELD(&data_0217216c, u16 *, 8),
                                    M2C_FIELD(&data_0217216c, u16 *, 0xA) + 0x100) != 0) {
                func_0200c408(M2C_FIELD(arg0, s32 *, 0xD4), M2C_FIELD(arg0, u16 *, 0xA2) - 0x22,
                              M2C_FIELD(arg0, u16 *, 0xA4) + 0x120);
                func_02011128(&data_021818e4, 0x2D5, 0x7F);
                M2C_FIELD(arg0, s8 *, 0xF0) = 1;
                return;
            }
            break;
        case 4:
            if (func_ov164_02236074(arg0, 1, M2C_FIELD(&data_0217216c, u16 *, 8),
                                    M2C_FIELD(&data_0217216c, u16 *, 0xA) + 0x100) != 0) {
                func_0200c408(M2C_FIELD(arg0, s32 *, 0xD8),
                              (M2C_FIELD(arg0, u16 *, 0xA2) - 0x1C) + M2C_FIELD(arg0, u16 *, 0xA6),
                              M2C_FIELD(arg0, u16 *, 0xA4) + 0x120);
                func_02011128(&data_021818e4, 0x2D5, 0x7F);
                M2C_FIELD(arg0, s8 *, 0xF0) = 1;
            }
            break;
    }
}
