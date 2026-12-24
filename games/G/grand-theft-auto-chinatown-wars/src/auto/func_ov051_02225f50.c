/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02002008();              /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a20f8();              /* extern */
M2C_UNK func_020a2b90();   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020aeedc();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov051_02220c10();  /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222ddc0;

void func_ov051_02225f50(void *arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    func_020af454();
    if (M2C_FIELD(arg0, u8 *, 0x50) == 0) {
        func_020a20f8(sp40, func_020a1988(0));
        func_02001c54(arg0 + 0x38, sp40);
        func_020a6cf8(sp34, &data_021ec67c);
        func_02001c54(arg0 + 0x44, sp34);
        M2C_FIELD(arg0, u8 *, 0x50) = 1U;
    }
    func_020aeedc(&data_021ec67c, 0);
    func_02002008(sp14, 0);
    func_020a2b90(sp18, arg0 + 0x38, arg0 + 0x44);
    func_020a2b90(sp10, arg0 + 0x40, arg0 + 0x4C);
    func_02001c34(sp28, sp18, sp14, sp10);
    func_02001c54(arg0 + 0x58, sp28);
    func_02002008(sp0, 0);
    func_02002008(sp4, 0);
    func_02001970(sp8, 0xFFFFB19A);
    func_ov051_02220c10(spC, sp8);
    func_02001c34(sp1C, spC, sp4, sp0);
    func_02001c54(arg0 + 0x64, sp1C);
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222ddc0));
}
