/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02005598();       /* extern */
void *func_0205b9bc();  /* extern */
M2C_UNK func_0205ba4c(); /* extern */
M2C_UNK func_0213506c();   /* extern */
M2C_UNK func_ov121_02235e08();                      /* extern */
extern M2C_UNK data_ov121_02236b7c;

void func_ov121_02235eec(void *arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4, u32 arg5) {
    s32 sp5C[32];
    s32 sp1C[16];
    s32 sp14[2];
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r2;
    s32 var_r2_2;
    u8 temp_r2_2;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;

    func_ov121_02235e08();
    temp_r0 = func_0205b9bc(arg1, M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x12C, M2C_FIELD(arg0, s32 *, 0x1FC),
                            M2C_FIELD(arg0, s32 *, 0x200), 0xDA, 8);
    if (arg4 >= arg5) {
        var_r2 = M2C_FIELD(temp_r0, u8 *, 0x12) & 3;
        var_r1 = 0x14;
    } else {
        var_r2 = M2C_FIELD(temp_r0, u8 *, 0x12) & 3;
        var_r1 = 4;
    }
    M2C_FIELD(temp_r0, u8 *, 0x12) = (u8) (var_r1 | var_r2);
    temp_r0_2 = func_0205b9bc(arg1, M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x12C, M2C_FIELD(arg0, s32 *, 0x1FC),
                              M2C_FIELD(arg0, s32 *, 0x200), 0xB5, 8);
    temp_r2_2 = M2C_FIELD(temp_r0_2, u8 *, 0x12);
    if (arg4 == 0) {
        var_r2_2 = temp_r2_2 & 3;
        var_r1_2 = 0x14;
    } else {
        var_r2_2 = temp_r2_2 & 3;
        var_r1_2 = 4;
    }
    M2C_FIELD(temp_r0_2, u8 *, 0x12) = (u8) (var_r1_2 | var_r2_2);
    temp_r0_3 = func_0205b9bc(arg1, M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x140, M2C_FIELD(arg0, s32 *, 0x1FC),
                              M2C_FIELD(arg0, s32 *, 0x200), 0xDA, 7);
    M2C_FIELD(temp_r0_3, u8 *, 0x12) = (u8) (4 | (M2C_FIELD(temp_r0_3, u8 *, 0x12) & 3));
    temp_r0_4 = func_0205b9bc(arg1, M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x104, M2C_FIELD(arg0, s32 *, 0x1FC),
                              M2C_FIELD(arg0, s32 *, 0x200), 0xB5, 7);
    M2C_FIELD(temp_r0_4, u8 *, 0x12) = (u8) (4 | (M2C_FIELD(temp_r0_4, u8 *, 0x12) & 3));
    func_0213506c(sp1C, &data_ov121_02236b7c, arg4);
    (*(s32 **) sp14)          = sp5C;
    M2C_FIELD(sp14, s32 *, 4) = 0x40;
    func_02005598(sp1C, sp14);
    func_0205ba4c(arg1, sp5C, 0, M2C_FIELD(arg0, s32 *, 0x1FC), M2C_FIELD(arg0, s32 *, 0x200), 0xB0, 0xC, 0x40, 1);
}
