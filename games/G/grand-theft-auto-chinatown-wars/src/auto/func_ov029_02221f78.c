/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02002a58();
M2C_UNK func_020a6cf8();
M2C_UNK func_020b43d0();
M2C_UNK func_020b61e8();
M2C_UNK func_ov029_022218a4();
M2C_UNK func_ov029_02222034();
M2C_UNK func_ov029_022220b8();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov029_022236cc;
void func_ov029_02221f78(void *arg0) {
    void *var_r4_2;
    void *var_r4;
    s32 var_r6_2;
    s32 var_r6;
    int new_var;
    s32 spC[2];
    s32 sp14[3];
    func_ov029_022220b8(arg0, 0x4C2, 0x1E);
    func_020b43d0(&data_021ebfe8, 0x2B0, 0x7F, 2, 0, 0, 0x3F);
    func_01fff558(spC, arg0, *((PAIR8 *) (&data_ov029_022236cc)));
    func_020b61e8(&data_021ebfe2, 0x1E, spC);
    func_02002a58(spC);
    func_020a6cf8(sp14, &data_021ec67c);
    var_r6 = 0;
    if (((s32) (*((s32 *) (((s8 *) arg0) + 0x3C)))) > 0) {
        var_r4 = arg0 + 0x48;
        do {
            func_ov029_022218a4(var_r4, sp14);
            func_ov029_02222034(var_r4, 0);
            var_r6 += 1;
            var_r4 += 0x48;
        } while (var_r6 < ((s32) (*((s32 *) (((s8 *) arg0) + 0x3C)))));
    }
    var_r6_2 = 0;
    if ((*((s32 *) (((s8 *) arg0) + (new_var = 0x3C)))) > 0) {
        var_r4_2 = arg0;
        do {
            s32 temp_r0;
            temp_r0 = *((s32 *) (((s8 *) var_r4_2) + 0xC2C));
            if (temp_r0 > (-1)) {
                func_ov029_02222034((arg0 + 0x48) + (0x48 * temp_r0), 1);
            }
            var_r4_2 += 4;
            var_r6_2 += 1;
        } while (var_r6_2 < ((s32) (*((s32 *) (((s8 *) arg0) + 0x3C)))));
    }
}
