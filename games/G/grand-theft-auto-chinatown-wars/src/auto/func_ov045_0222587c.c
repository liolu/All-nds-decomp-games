/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov045_0222592c(); /* extern */
M2C_UNK func_ov045_02225b48(); /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov045_02226e28;

void func_ov045_0222587c(s32 arg0) {
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];

    func_020a854c(&data_021ec7a8, 0x4C3, 0, 0xD2, 0, 1);
    func_02001970(sp1C, 0x2000);
    func_02001970(sp18, 0x2800);
    func_ov045_0222592c(arg0 + 0x3A4, sp1C, sp18);
    func_020a2a3c(spC, 0, 0);
    func_02001970(sp14, 0x1800);
    func_ov045_02225b48(arg0 + 0x3A4, 0x4C8, sp14, spC);
    func_02002a58(spC);
    func_020a2a3c(spC, 0, 0);
    func_02001970(sp8, 0x2000);
    func_ov045_02225b48(arg0 + 0x3A4, 0x4C9, sp8, spC);
    func_02002a58(spC);
    func_020af480(arg0, *(PAIR8 *) (&data_ov045_02226e28));
}
