/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a3818();
void func_ov078_0222c038();
extern M2C_UNK data_ov078_02230544;
extern M2C_UNK data_ov078_02230550;
extern M2C_UNK data_ov078_0223055c;
extern M2C_UNK data_ov078_0223058c;
extern M2C_UNK data_ov078_02230598;
extern M2C_UNK data_ov078_022305a4;

void func_ov078_0222c824(void *arg0, s32 arg1) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];

    func_020a3818(sp3C, &data_ov078_0223058c);
    func_020a3818(sp48, &data_ov078_02230544);
    func_ov078_0222c038(arg0 + 0x1C, sp48, arg1, 0, sp3C, 0, 0x96);
    func_020a3818(sp24, &data_ov078_02230598);
    func_020a3818(sp30, &data_ov078_02230550);
    func_ov078_0222c038(arg0 + 0x78, sp30, arg1, 1, sp24, 0, 0x96);
    func_020a3818(spC, &data_ov078_022305a4);
    func_020a3818(sp18, &data_ov078_0223055c);
    func_ov078_0222c038(arg0 + 0xD4, sp18, arg1, 1, spC, 0, 0x96);
    M2C_FIELD(arg0, s8 *, 0x130) = 0;
}
