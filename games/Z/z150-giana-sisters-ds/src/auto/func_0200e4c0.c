/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201d320();                         /* extern */
M2C_UNK func_0201d470();                         /* extern */
M2C_UNK func_0201d528();                         /* extern */
M2C_UNK func_0201d5c4();                         /* extern */
M2C_UNK func_0201d630();                         /* extern */
M2C_UNK func_0201d72c();                         /* extern */
M2C_UNK func_0201d8ac();                         /* extern */
M2C_UNK func_0201d908();                         /* extern */
M2C_UNK func_02033f04();                            /* extern */
M2C_UNK func_020380a8();               /* extern */

void func_0200e4c0(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;
    void **temp_r0_6;
    void **temp_r0_7;
    void **temp_r0_8;

    func_02033f04();
    if (M2C_FIELD(arg0, u8 *, 0x744) == 0) {
        func_0201d320(1);
        func_020380a8(M2C_FIELD(arg0, s32 *, 0x734), 0, 0x20000);
        func_0201d528(0x40);
        func_0201d470(2);
        temp_r0 = M2C_FIELD(arg0, void ***, 0x738);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, s32, s32), 8)(temp_r0, 0, 0x20000, 0x80);
        func_0201d5c4(0x20);
        func_0201d630(0xC);
        temp_r0_2 = M2C_FIELD(arg0, void ***, 0x72C);
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32, s32), 8)(temp_r0_2, 2, 0x20000);
        func_0201d72c(0x10);
        temp_r0_3 = M2C_FIELD(arg0, void ***, 0x730);
        M2C_FIELD(*temp_r0_3, M2C_UNK(**)(void **, s32), 8)(temp_r0_3, 0x10000);
        func_0201d8ac(0x80);
        func_020380a8(M2C_FIELD(arg0, s32 *, 0x73C), 0, 0x8000);
        func_0201d908(0x100);
        temp_r0_4 = M2C_FIELD(arg0, void ***, 0x740);
        M2C_FIELD(*temp_r0_4, M2C_UNK(**)(void **, s32, s32, s32), 8)(temp_r0_4, 0, 0x4000, 0x20);
        return;
    }
    func_0201d320(0x40);
    func_020380a8(M2C_FIELD(arg0, s32 *, 0x734), 0, 0x4000);
    func_0201d470(1);
    temp_r0_5 = M2C_FIELD(arg0, void ***, 0x738);
    M2C_FIELD(*temp_r0_5, M2C_UNK(**)(void **, s32, s32, s32), 8)(temp_r0_5, 0, 0x20000, 0x80);
    func_0201d5c4(0x20);
    func_0201d630(6);
    temp_r0_6 = M2C_FIELD(arg0, void ***, 0x72C);
    M2C_FIELD(*temp_r0_6, M2C_UNK(**)(void **, s32, s32), 8)(temp_r0_6, 2, 0x20000);
    func_0201d72c(0x10);
    temp_r0_7 = M2C_FIELD(arg0, void ***, 0x730);
    M2C_FIELD(*temp_r0_7, M2C_UNK(**)(void **, s32), 8)(temp_r0_7, 0x10000);
    func_0201d8ac(0x80);
    func_020380a8(M2C_FIELD(arg0, s32 *, 0x73C), 0, 0x8000);
    func_0201d908(8);
    temp_r0_8 = M2C_FIELD(arg0, void ***, 0x740);
    M2C_FIELD(*temp_r0_8, M2C_UNK(**)(void **, s32, s32, s32), 8)(temp_r0_8, 0, 0x20000, 0x80);
}
