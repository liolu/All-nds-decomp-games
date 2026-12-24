/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a29f4();                  /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020a8108(); /* extern */
M2C_UNK func_020aa654();                    /* extern */
M2C_UNK func_020aa740();                   /* extern */
M2C_UNK func_020aa800();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov098_0222d5ec;
extern M2C_UNK data_ov098_0222e558;

void func_ov098_02224f4c(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 sp8[2];

    func_020aa654(arg0 + 0x3C, 1);
    func_020a3818(sp2C, &data_ov098_0222d5ec);
    if (func_020a29f4(arg0 + 0x24, sp2C) != 0) {
        func_020aa740(sp14);
        func_020a3818(sp20, &data_ov098_0222d5ec);
        func_020a8108(&data_021ec7a8, sp20, 0, 0x3C, 7, sp14);
        func_020aa800(sp14);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov098_0222e558));
    func_02001970(sp10, 0x5000);
    func_020a7674(&data_021ec67c, arg0 + 0x24, sp10, sp8);
    func_02002a58(sp8);
}
