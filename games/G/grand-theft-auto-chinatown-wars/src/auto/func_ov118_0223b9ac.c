/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020048f8();                         /* extern */
M2C_UNK func_0200534c();                            /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_020515b8(); /* extern */
M2C_UNK func_0206255c();                   /* extern */
M2C_UNK func_0206fe78();                            /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021e263c;
extern M2C_UNK data_021ec8b0;
extern s8 data_021eca10;
extern M2C_UNK data_027e0118;

void func_ov118_0223b9ac(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x9E8);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 0);
        M2C_FIELD(arg0, s32 *, 0x9E8) = 0;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x9DC);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 0);
        M2C_FIELD(arg0, s32 *, 0x9DC) = 0;
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x9E0);
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 0);
        M2C_FIELD(arg0, s32 *, 0x9E0) = 0;
    }
    func_0206255c(&data_021e1a48);
    func_0200534c();
    func_020048f8(0);
    if (M2C_FIELD(arg0, u8 *, 0x720) != 0) {
        func_020515b8(&data_021e1a3c, 0x20, 0, 0, 0, 0);
    } else {
        data_021eca10 = 0;
        func_020515b8(&data_021e1a3c, M2C_FIELD(&data_021ec8b0, s32 *, 0x14), 0, 0, 0, 0);
    }
    if (M2C_FIELD(&data_021e263c, s32 *, 0x18) != 0) {
        func_0206fe78();
    }
}
