/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2b44();           /* extern */
M2C_UNK func_020a4e64(); /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b4154();           /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov063_02223ef0();  /* extern */
void *func_ov063_02224040();             /* extern */
s32 func_ov063_02224048();                    /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov063_0222f148;
extern M2C_UNK data_ov063_0222f150;
extern M2C_UNK data_ov063_0222f158;

void func_ov063_02223db0(void *arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];
    void *temp_r4_2;
    s32 var_r5;
    s32 temp_r0;
    void *temp_r4;

    func_02002008(sp28, 0);
    func_02002008(sp2C, 0);
    func_02002008(sp30, 0);
    func_02001c34(sp40, sp30, sp2C, sp28);
    if (func_020a74d8(arg0 + 0x1C) == 0) {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov063_0222f158));
        func_020b61e8(&data_021ebfe2, 2, sp20);
        func_02002a58(sp20);
        return;
    }
    if (func_020a6f30(arg0 + 0x1C) == 0) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov063_0222f150));
        func_020b61e8(&data_021ebfe2, 2, sp18);
        func_02002a58(sp18);
        return;
    }
    temp_r4 = func_ov063_02224040(arg0 + 0x34, M2C_FIELD(arg0, s32 *, 0x30));
    func_020b4154(sp34, arg0 + 0x1C);
    func_02001c54(temp_r4, sp34);
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x30) + 1;
    M2C_FIELD(arg0, s32 *, 0x30) = temp_r0;
    if (temp_r0 >= 0xA) {
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
    var_r5 = 0;
    if (func_ov063_02224048(arg0 + 0x34) > 0) {
        temp_r4_2 = arg0 + 0x34;
        do {
            func_020a2b44(sp40, func_ov063_02224040(temp_r4_2, var_r5));
            var_r5 += 1;
        } while (var_r5 < func_ov063_02224048(temp_r4_2));
    }
    func_02001970(spC, 0xA000);
    func_02001970(sp8, 0x1400);
    func_020a4e64(sp10, spC, sp8);
    func_ov063_02223ef0(sp40, sp10);
    func_02001c54(arg0 + 0x24, sp40);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222f148));
    func_020b61e8(&data_021ebfe2, 2, sp0);
    func_02002a58(sp0);
}
