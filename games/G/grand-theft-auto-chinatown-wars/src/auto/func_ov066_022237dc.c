/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a3818();           /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_020a7770(); /* extern */
M2C_UNK func_020a77b0();        /* extern */
s32 func_ov066_02223654();                          /* extern */
M2C_UNK func_ov066_02223660();        /* extern */
s32 func_ov066_022237c4();               /* extern */
s32 func_ov066_02223c50();                          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov066_0222723c;
extern M2C_UNK data_ov066_022279e0;
extern M2C_UNK data_ov066_022279e8;
extern M2C_UNK data_ov066_022279f0;

void func_ov066_022237dc(void *arg0) {
    M2C_UNK sp0;
    s32 sp28[5];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC[1];
    s32 sp4[2];
    void *temp_r1;
    s32 var_r7;
    s32 var_r6;
    void *temp_r4;
    s32 var_r5;

    sp0 = arg0;
    if (func_ov066_02223c50() != 0) {
        func_01fff558(sp28, sp0, *(PAIR8 *) (&data_ov066_022279f0));
        func_020a77b0(sp0 + 0x1C, sp28);
        func_02002a58(sp28);
    }
    var_r5  = 0;
    temp_r4 = sp0 + 0x3C;
    do {
        var_r7 = 0;
        var_r6 = 0;
        func_ov066_022237c4(temp_r4, var_r5);
        if (func_ov066_02223654() != 0) {
            func_ov066_02223660(sp20, func_ov066_022237c4(temp_r4, var_r5));
            var_r7 = 1;
            if (func_020a6f30(sp20) != 0) {
                var_r6 = 1;
            }
        }
        if (var_r7 != 0) {
            func_02016c68(sp20);
        }
        if (var_r6 != 0) {
            func_ov066_02223660(sp18, func_ov066_022237c4(temp_r4, var_r5));
            func_01fff558(sp10, sp0, *(PAIR8 *) (&data_ov066_022279e8));
            func_020a77b0(sp18, sp10);
            func_02002a58(sp10);
            func_02016c68(sp18);
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    func_020a3818(&sp28[2], (M2C_UNK *) ((s8 *) &data_ov066_0222723c + (0xC * M2C_FIELD(sp0, s32 *, 0x30))));
    func_02001970(spC, 0xF000);
    func_020a1694(sp0 + 0x34, &sp28[2], spC);
    func_01fff558(sp4, sp0, *(PAIR8 *) (&data_ov066_022279e0));
    temp_r1 = sp0 + 0x34;
    sp0     = temp_r1;
    func_020a7770(&data_021ec67c, temp_r1, sp4);
    func_02002a58(sp4);
}
