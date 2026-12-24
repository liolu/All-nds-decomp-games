/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001880();
s32 func_02002fb0();
M2C_UNK func_0200837c();
u32 func_0201a38c();
M2C_UNK func_0209f004();
M2C_UNK func_020a6b2c();
M2C_UNK func_020a6bcc();
M2C_UNK func_020a7e60();
M2C_UNK func_020a7f1c();
M2C_UNK func_020aa654();
M2C_UNK func_020aa67c();
M2C_UNK func_020aa758();
M2C_UNK func_020aa800();
M2C_UNK func_020aa8d0();
M2C_UNK func_020aa9f0();
M2C_UNK func_0213506c();
M2C_UNK func_02136ea8();
M2C_UNK func_ov006_022222f8();
extern s32 data_02162d9c;
extern M2C_UNK data_02171860;
extern M2C_UNK data_02172268;
extern M2C_UNK data_02178100;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern s32 data_027e06f4;
extern void *data_027e06f8;
extern M2C_UNK data_ov006_02223dc0;
void func_ov006_02220f30(void *arg0) {
    s32 sp2C[32];
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];
    s32 temp_r0;
    s32 var_r1;
    unsigned int new_var2;
    void *new_var;
    u32 var_r4;
    void **var_r5;
    void *temp_r0_2;
    func_0209f004();
    func_0213506c(sp2C, &data_ov006_02223dc0, *((s32 *) (((s8 *) arg0) + 0x70)));
    temp_r0 = func_02002fb0(&data_02172268, sp2C, &data_02171860, 0);
    func_02136ea8(temp_r0, arg0 + 0xD4, 0x2878);
    func_02001880(temp_r0);
    if ((*((s32 *) (((s8 *) (&data_027e06f8)[data_027e06f4]) + 0xE7C))) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_020a6b2c(spC, (M2C_UNK *) (((s8 *) (&data_021ec67c)) + (var_r1 * 8)));
    func_020a7e60(sp20, &data_021ec7a8, spC, 4, 1);
    func_020aa8d0(arg0 + 0x38, sp20);
    func_020aa800(sp20);
    func_020a6bcc(spC);
    new_var = arg0;
    func_020aa654(new_var + 0x38, 1);
    func_020aa9f0(new_var + 0x38, 0);
    func_020aa67c(new_var + 0x38, 0);
    func_020aa758(sp14, new_var + 0x38);
    *((s32 *) sp8) = 0x1000;
    func_020a7f1c(&data_021ec7a8, sp14, 5, 2, sp8, 0);
    func_020aa800(sp14);
    data_02162d9c = 4;
    var_r4        = 0;
    new_var2      = 0U;
    if (func_0201a38c(&data_02178100) > new_var2) {
        var_r5 = &data_027e06f8;
        do {
            temp_r0_2 = *var_r5;
            if (temp_r0_2 != ((void *) 0)) {
                func_0200837c(temp_r0_2 + 0xE94, 1, 1);
            }
            var_r5 = (void **) (((s8 *) var_r5) + 4);
            var_r4 += 1;
        } while (var_r4 < func_0201a38c(&data_02178100));
    }
    func_ov006_022222f8(new_var);
}
