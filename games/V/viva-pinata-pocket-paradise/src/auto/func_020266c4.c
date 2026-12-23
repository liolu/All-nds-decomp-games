/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffba44();       /* extern */
M2C_UNK func_01ffba4c();       /* extern */
M2C_UNK func_020224e0();                 /* extern */
M2C_UNK func_02026814();                  /* extern */
M2C_UNK func_020773d4(); /* extern */
M2C_UNK func_02078920();                 /* extern */
M2C_UNK func_0207ed40();            /* extern */
extern s32 data_027e00bc;
extern s32 data_027e00d0;

void func_020266c4(void *arg0) {
    s32 temp_r1;
    void *temp_r3;
    void *var_r1;

    func_02078920(arg0 + 0x7C, M2C_FIELD(M2C_FIELD(arg0, void **, 0x234), s16 *, 4));
    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x234), s32 *, 0xC);
    func_01ffba44(arg0, temp_r1, temp_r1, temp_r1);
    temp_r3 = M2C_FIELD(arg0, void **, 0x234);
    func_01ffba4c(arg0, M2C_FIELD(temp_r3, s32 *, 0x18), M2C_FIELD(temp_r3, s32 *, 0x1C), M2C_FIELD(temp_r3, s32 *, 0x20));
    M2C_FIELD(arg0, u8 *, 0x141) = (u8) ((M2C_FIELD(arg0, u8 *, 0x141) & ~3) | 1);
    func_020224e0(arg0, 0x2000);
    M2C_FIELD(arg0, u8 *, 0x239) = 1U;
    func_02026814(arg0, M2C_FIELD(arg0, u8 *, 0x239));
    M2C_FIELD(arg0, u8 *, 0x78) = (u8) (M2C_FIELD(arg0, u8 *, 0x78) | 4);
    var_r1                      = arg0;
    if (arg0 != NULL) {
        var_r1 += 0x54;
    }
    func_0207ed40(data_027e00bc, var_r1, 0);
    func_020773d4(data_027e00d0, 9, 4, M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x30),
                  M2C_FIELD(arg0, s32 *, 0x34));
    M2C_FIELD(arg0, s8 *, 0x238) = 1;
}
