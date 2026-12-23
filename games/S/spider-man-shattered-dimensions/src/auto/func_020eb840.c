/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020083d8();                      /* extern */
M2C_UNK func_020084d8();               /* extern */
M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_0200b7ec();                         /* extern */
M2C_UNK func_0200fbf0();                         /* extern */
M2C_UNK func_0203a15c();                         /* extern */
M2C_UNK func_020d7770();                      /* extern */
M2C_UNK func_020ecd90();                         /* extern */
M2C_UNK func_020ed05c();                         /* extern */
M2C_UNK func_020ed1d4();                         /* extern */
M2C_UNK func_020f8bc0();                   /* extern */
M2C_UNK func_02104d80();    /* extern */
extern M2C_UNK data_02163040;
extern M2C_UNK func_020eb828;

void *func_020eb840(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;

    func_020f8bc0(&data_02163040);
    func_0203a15c(arg0 + 0x204);
    func_0203a15c(arg0 + 0x1F8);
    func_02104d80(arg0 + 0x1AC, 2, 0x24, &func_020eb828);
    func_0200b7ec(arg0 + 0x174);
    func_0200fbf0(arg0 + 0xB8);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0xB0);
    if (temp_r4 != 0) {
        func_020ed05c(temp_r4);
        func_02009540(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x9C);
    if (temp_r4_2 != 0) {
        func_020ecd90(temp_r4_2);
        func_02009540(temp_r4_2);
    }
    temp_r4_3 = M2C_FIELD(arg0, s32 *, 0x98);
    if (temp_r4_3 != 0) {
        func_020ed1d4(temp_r4_3);
        func_02009540(temp_r4_3);
    }
    func_020d7770(arg0 + 0x34);
    func_020083d8(arg0 + 8);
    func_020084d8(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), 1);
    return arg0;
}
