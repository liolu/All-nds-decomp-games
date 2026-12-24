/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c3dc();                 /* extern */
void *func_02056074();                       /* extern */
M2C_UNK func_0206e27c();                 /* extern */
M2C_UNK func_0206fdc0();                 /* extern */
extern M2C_UNK data_021e263c;
extern M2C_UNK data_021e273c;
extern s32 data_027e02cc;

void func_0206e6b0(void *arg0, s32 arg1) {
    u32 var_r6;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_6;
    void *temp_r0_7;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r2;
    void *var_r4;

    if (arg1 != 0) {
        func_0206e27c(arg0, 1);
        M2C_FIELD(arg0, s32 *, 0xF0) = 2;
        M2C_FIELD(arg0, s8 *, 0x165) = 0;
        func_0206fdc0(arg0, 3);
        M2C_FIELD(arg0, s8 *, 0x64E)  = 1;
        M2C_FIELD(arg0, s32 *, 0x158) = (s32) data_027e02cc;
        temp_r0                       = M2C_FIELD(arg0, void **, 0xA8);
        if (temp_r0 != NULL) {
            temp_r1 = M2C_FIELD(arg0, void **, 0xA4);
            if (temp_r1 != NULL) {
                func_0200c3dc(temp_r0, M2C_FIELD(temp_r1, s32 *, 4) + 0x50);
            }
        }
        temp_r0_2 = M2C_FIELD(arg0, void **, 0xE8);
        if (temp_r0_2 != NULL) {
            func_0200c3dc(temp_r0_2, M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), s32 *, 4) + 0x50);
            temp_r2                        = M2C_FIELD(arg0, void **, 0xE8);
            M2C_FIELD(temp_r2, u8 *, 0x12) = (u8) (3 & M2C_FIELD(temp_r2, u8 *, 0x12));
        }
        M2C_FIELD(&data_021e263c, s8 *, 0x10) = 1;
        M2C_FIELD(arg0, s8 *, 0x166)          = 0;
        return;
    }
    func_0206e27c(arg0, 0);
    M2C_FIELD(arg0, s32 *, 0x158) = (s32) data_027e02cc;
    M2C_FIELD(arg0, s8 *, 0x165)  = 1;
    func_0206fdc0(arg0, 2);
    var_r6 = 0;
    var_r4 = arg0;
    do {
        temp_r0_3 = M2C_FIELD(var_r4, void ***, 0xF4);
        if (temp_r0_3 != NULL) {
            M2C_FIELD(*temp_r0_3, M2C_UNK(**)(void **, s32, s32), 0x24)(temp_r0_3, 1, 1);
            temp_r0_4 = M2C_FIELD(var_r4, void ***, 0xF4);
            M2C_FIELD(*temp_r0_4, M2C_UNK(**)(void **, s32), 0x20)(temp_r0_4, 0);
        }
        var_r6 += 1;
        var_r4 += 0xC;
    } while (var_r6 < 8U);
    if ((M2C_FIELD(arg0, void ***, 0xA0) != NULL) && (func_02056074() != NULL) &&
        (M2C_FIELD(func_02056074(M2C_FIELD(arg0, void ***, 0xA0)), u8 *, 0xC) != 0)) {
        temp_r0_5 = M2C_FIELD(arg0, void ***, 0xA0);
        M2C_FIELD(*temp_r0_5, M2C_UNK(**)(void **, s32, s32), 0x24)(temp_r0_5, 0, 1);
        if (func_02056074(M2C_FIELD(arg0, void ***, 0xA0)) != NULL) {
            temp_r0_6                        = func_02056074(M2C_FIELD(arg0, void ***, 0xA0));
            M2C_FIELD(temp_r0_6, u8 *, 0x12) = (u8) (3 & M2C_FIELD(temp_r0_6, u8 *, 0x12));
        }
    }
    M2C_FIELD(arg0, s8 *, 0x64E) = 0;
    temp_r0_7                    = M2C_FIELD(arg0, void **, 0xA8);
    if (temp_r0_7 != NULL) {
        temp_r1_2 = M2C_FIELD(arg0, void **, 0xA4);
        if (temp_r1_2 != NULL) {
            func_0200c3dc(temp_r0_7, M2C_FIELD(temp_r1_2, s32 *, 4) + 0x50);
        }
    }
    if (((s32) M2C_FIELD(&data_021e273c, s32 *, 0x18) <= 3) || (M2C_FIELD(&data_021e273c, s32 *, 0x18) == 0xC)) {
        M2C_FIELD(&data_021e263c, s8 *, 0x10) = 0;
    }
}
