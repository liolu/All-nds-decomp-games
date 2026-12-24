/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02054648();                            /* extern */
M2C_UNK func_020560cc();            /* extern */
M2C_UNK func_0205aea8();            /* extern */
M2C_UNK func_0205e484();                      /* extern */
M2C_UNK func_02065cd0();                   /* extern */
s32 func_02066108();                          /* extern */
M2C_UNK func_020675d4();                            /* extern */
M2C_UNK func_0206ce5c();              /* extern */
M2C_UNK func_0206d00c();                   /* extern */
M2C_UNK func_0206fdc0();                 /* extern */
M2C_UNK func_ov117_02235e38();                /* extern */
M2C_UNK func_ov117_0223a710();                /* extern */
M2C_UNK func_ov117_0223b14c();                /* extern */
M2C_UNK func_ov117_0223b8ac();                /* extern */
extern M2C_UNK data_021e1164;
extern M2C_UNK data_021e1224;
extern M2C_UNK data_021e1244;
extern M2C_UNK data_021e263c;
extern M2C_UNK data_021e273c;
extern u32 data_027e02cc;

void func_ov117_02235ca8(void *arg0) {
    s32 temp_r1;
    void *temp_r1_2;

    func_02054648();
    if (M2C_FIELD(arg0, u8 *, 0xDE4) != 0) {
        func_02065cd0(&data_021e1244);
        M2C_FIELD(arg0, u8 *, 0xDE4) = 0U;
    }
    M2C_FIELD(arg0, s8 *, 0xDBC) = 0;
    if ((M2C_FIELD(&data_021e273c, s32 *, 0x18) == 4) || (M2C_FIELD(&data_021e273c, s32 *, 0x18) == 0xB)) {
        func_ov117_0223b8ac(arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x498) != 0) {
        func_ov117_0223b14c(arg0);
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x4A0);
    if (temp_r1 != -1) {
        func_0205aea8(arg0 + 0x4A4, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0x4A0) = -1;
    }
    func_0206ce5c(&data_021e1164, 0);
    func_0206d00c(&data_021e1164);
    if (M2C_FIELD(arg0, s32 *, 0x5D8) == 0) {
        M2C_FIELD(&data_021e1224, s8 *, 0x1D) = 1;
        func_ov117_02235e38(arg0);
    } else {
        M2C_FIELD(&data_021e1224, s8 *, 0x1D) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x5E0) != 0xC) {
        if (func_02066108(arg0 + 0x5B8) != 0) {
            func_ov117_0223a710(arg0);
        } else if ((M2C_FIELD(arg0, s32 *, 0x5BC) != 0) && (M2C_FIELD(arg0, s32 *, 0x5DC) == 0xC)) {
            temp_r1_2 = M2C_FIELD(arg0, void **, 0x5B8);
            if (temp_r1_2 != NULL) {
                func_020560cc(arg0 + 0x3A8, 0 - ((s32) M2C_FIELD(temp_r1_2, s32 *, 0x30) >> 0xC), 0);
            }
        }
    }
    func_0205e484(arg0 + 0x730);
    if ((M2C_FIELD(arg0, u8 *, 0xDB4) != 0) && ((u32) data_027e02cc > (u32) (M2C_FIELD(arg0, s32 *, 0xDB8) + 0x32))) {
        M2C_FIELD(arg0, s32 *, 0xDB0) = 0;
        M2C_FIELD(arg0, u8 *, 0xDB4)  = 0U;
        if ((M2C_FIELD(&data_021e263c, void **, 0x18) != NULL) &&
            (M2C_FIELD(M2C_FIELD(&data_021e263c, void **, 0x18), s32 *, 0xF0) != 2)) {
            func_0206fdc0(M2C_FIELD(&data_021e263c, void **, 0x18), 5);
        }
    } else if ((M2C_FIELD(arg0, u8 *, 0xDBD) != 0) && ((u32) data_027e02cc > (u32) (M2C_FIELD(arg0, s32 *, 0xDB8) + 0x64))) {
        M2C_FIELD(arg0, u8 *, 0xDBD) = 0U;
        if ((M2C_FIELD(&data_021e263c, void **, 0x18) != NULL) &&
            (M2C_FIELD(M2C_FIELD(&data_021e263c, void **, 0x18), s32 *, 0xF0) != 2)) {
            func_0206fdc0(M2C_FIELD(&data_021e263c, void **, 0x18), 5);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0xDE0) != 0) {
        func_020675d4();
    }
}
