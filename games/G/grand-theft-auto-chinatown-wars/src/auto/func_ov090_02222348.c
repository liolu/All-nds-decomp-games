/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov090_02221f24(); /* extern */
M2C_UNK func_ov090_022223b8();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov090_02227c50;

void func_ov090_02222348(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_020a6cf8(sp1C, arg0 + 0x1C);
    func_020a6cf8(sp10, &data_021ec67c);
    func_ov090_02221f24(spC, sp1C, sp10);
    func_02001970(sp8, 0x12000);
    if (func_020a15a0(spC, sp8) != 0) {
        func_ov090_022223b8(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov090_02227c50));
    func_020b61e8(&data_021ebfe2, 0xA, sp0);
    func_02002a58(sp0);
}
