/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020ad0d0();          /* extern */
M2C_UNK func_020b400c();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b8618();                    /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov050_0222b2d0;
extern M2C_UNK data_ov050_0222b8f0;

void func_ov050_02222f50(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020b8618(arg0 + 0x8C, 1);
    func_020ad0d0(arg0 + 0x6C, 1, 0, 1);
    func_020b400c(sp18, arg0 + 0x5C);
    func_020ac968(arg0 + 0x6C, sp18, 0x10D00000);
    func_020a2660(sp18);
    func_020b400c(sp10, arg0 + 0x6C);
    func_020ac968(arg0 + 0x5C, sp10, 0x10D00000);
    func_020a2660(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov050_0222b8f0));
    func_020b61e8(&data_021ebfe2, 0xA, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov050_0222b2d0));
    func_020b61e8(&data_021ebfe2, 0x14, sp0);
    func_02002a58(sp0);
}
