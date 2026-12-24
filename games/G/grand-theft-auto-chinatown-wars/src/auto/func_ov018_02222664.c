/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov018_022226f4();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov018_02227288;
extern M2C_UNK data_ov018_02227290;

void func_ov018_02222664(void *arg0) {
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0;

    func_020a6cf8(sp14, arg0 + 0x24);
    func_02001970(sp10, 0xFFFF9000);
    if (func_020a15a0(sp1C, sp10) != 0) {
        M2C_FIELD(arg0, s32 *, 0x2C) = 0x78;
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov018_02227290));
        func_020b61e8(&data_021ebfe2, 1, sp8);
        func_02002a58(sp8);
        return;
    }
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x2C) - 1;
    M2C_FIELD(arg0, s32 *, 0x2C) = temp_r0;
    if (temp_r0 <= 0) {
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        func_ov018_022226f4(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov018_02227288));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
