/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov078_0222a330();
void func_ov078_0222c170();
void func_020b01b8();
void func_020a3818();
s32 func_020b7774();
void func_ov078_0222c038();
extern M2C_UNK data_ov078_022307a4;
extern M2C_UNK data_ov078_022307b0;
extern M2C_UNK data_ov078_022307bc;
extern M2C_UNK data_ov078_022307c8;
extern M2C_UNK data_ov078_02230804;
extern M2C_UNK data_ov078_02230810;
extern M2C_UNK data_ov078_0223081c;
extern M2C_UNK data_ov078_02230828;

void func_ov078_0222c064(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];

    func_ov078_0222a330(spC, arg3);
    func_ov078_0222c170(arg0 + 0x18C, spC);
    func_020b01b8(spC);
    func_020a3818(sp5C, &data_ov078_02230804);
    func_020a3818(sp68, &data_ov078_022307a4);
    func_ov078_0222c038(arg0 + 0x1C, sp68, arg2, 0, sp5C, arg1, func_020b7774(0, 0x1E));
    func_020a3818(sp44, &data_ov078_02230810);
    func_020a3818(sp50, &data_ov078_022307b0);
    func_ov078_0222c038(arg0 + 0x78, sp50, arg2, 1, sp44, arg1, func_020b7774(0x1E, 0x3C));
    func_020a3818(sp2C, &data_ov078_0223081c);
    func_020a3818(sp38, &data_ov078_022307bc);
    func_ov078_0222c038(arg0 + 0xD4, sp38, arg2, 0, sp2C, 0, func_020b7774(0, 0x1E));
    func_020a3818(sp14, &data_ov078_02230828);
    func_020a3818(sp20, &data_ov078_022307c8);
    func_ov078_0222c038(arg0 + 0x130, sp20, arg2, 1, sp14, arg1, func_020b7774(0x1E, 0x3C));
    M2C_FIELD(arg0, s32 *, 0x1CC) = 0;
}
