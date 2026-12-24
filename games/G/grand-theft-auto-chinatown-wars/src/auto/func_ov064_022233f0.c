/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a1684();                    /* extern */
M2C_UNK func_020a1694();   /* extern */
M2C_UNK func_020a17e8(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov064_02222eb0(); /* extern */
extern M2C_UNK data_ov064_02225c7c;
extern M2C_UNK data_ov064_02225cac;
extern M2C_UNK data_ov064_02225cb8;
extern M2C_UNK data_ov064_02225ea0;

void func_ov064_022233f0(void *arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];

    func_020af454();
    func_020a3818(sp18, &data_ov064_02225cb8);
    func_020a3818(sp24, &data_ov064_02225cac);
    func_ov064_02222eb0(arg0 + 0xA4, sp24, sp18);
    func_02002008(sp8, 0xA);
    func_020a3818(spC, &data_ov064_02225c7c);
    func_020a1694(arg0 + 0xA4, spC, sp8);
    func_020a17e8(arg0 + 0xA4, 1, 1, 1, 1, 0);
    func_020a1684(arg0 + 0xA4, 1);
    M2C_FIELD(arg0, s8 *, 0xBB) = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov064_02225ea0));
}
