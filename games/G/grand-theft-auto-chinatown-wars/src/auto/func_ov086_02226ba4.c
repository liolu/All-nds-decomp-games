/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a24a4();                         /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020af454();                            /* extern */
u8 *func_ov086_02225854();                  /* extern */
s32 func_ov086_02226920();                  /* extern */
M2C_UNK func_ov086_02226d90();                   /* extern */
M2C_UNK func_ov086_02226da4(); /* extern */
M2C_UNK func_ov086_02226de0();                   /* extern */
M2C_UNK func_ov086_02227320();                      /* extern */
M2C_UNK func_ov086_02227330(); /* extern */
M2C_UNK func_ov086_022277d0();                      /* extern */
M2C_UNK func_ov086_02227b64();        /* extern */
M2C_UNK func_ov086_02227b70();        /* extern */
M2C_UNK func_ov086_02227b7c(); /* extern */
M2C_UNK func_ov086_02227bb0();                   /* extern */
M2C_UNK func_ov086_02227bc4();                      /* extern */
M2C_UNK func_ov086_02227bd4(); /* extern */
extern M2C_UNK data_ov086_022299f8;
extern M2C_UNK data_ov086_02229a10;
extern M2C_UNK data_ov086_02229a40;
extern M2C_UNK data_ov086_02229a4c;
extern M2C_UNK data_ov086_02229f18;
extern M2C_UNK data_ov086_02229f20;

void func_ov086_02226ba4(s32 arg0) {
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    M2C_UNK *var_r6;
    M2C_UNK *var_r6_2;
    s32 var_r4;
    s32 var_r4_2;

    func_020af454();
    if (*func_ov086_02225854(arg0 + 0x44F, 0) == 1) {
        func_020a24a4(arg0 + 0x414);
        func_ov086_02226d90(arg0 + 0x74);
        func_020a3818(sp7C, &data_ov086_02229a40);
        func_ov086_02226da4(arg0 + 0x74, sp7C, 0x5A, 0, 5, 0x14, 1, arg0 + 0x414);
        func_ov086_02226de0(arg0 + 0x74);
        var_r6 = &data_ov086_022299f8;
        var_r4 = 0;
        do {
            func_ov086_02226920(arg0 + 0x23C, var_r4);
            func_ov086_02227320();
            func_020a3818(sp64, var_r6);
            func_020a3818(sp70, &data_ov086_02229a40);
            func_ov086_02227330(func_ov086_02226920(arg0 + 0x23C, var_r4), sp70, 0x5A, arg0 + 0x414, sp64);
            func_ov086_02226920(arg0 + 0x23C, var_r4);
            func_ov086_022277d0();
            var_r4 += 1;
            var_r6 = (M2C_UNK *) ((s8 *) var_r6 + 0xC);
        } while (var_r4 < 2);
        func_ov086_02227b64(sp38, arg0 + 0x74);
        func_ov086_02227b70(sp30, arg0 + 0x74);
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov086_02229f20));
        func_ov086_02227b7c(arg0 + 0x52C, sp38, sp30, sp28);
        func_02002a58(sp28);
        func_02016c74(sp30);
        func_02016c68(sp38);
        return;
    }
    func_020a24a4(arg0 + 0x414);
    func_ov086_02227bb0(arg0 + 0x74);
    func_020a3818(sp58, &data_ov086_02229a4c);
    func_ov086_02226da4(arg0 + 0x74, sp58, 0x10E, 0, 5, 0x14, 1, arg0 + 0x414);
    func_ov086_02226de0(arg0 + 0x74);
    var_r6_2 = &data_ov086_02229a10;
    var_r4_2 = 0;
    do {
        func_ov086_02226920(arg0 + 0x23C, var_r4_2);
        func_ov086_02227bc4();
        func_020a3818(sp40, var_r6_2);
        func_020a3818(sp4C, &data_ov086_02229a4c);
        func_ov086_02227330(func_ov086_02226920(arg0 + 0x23C, var_r4_2), sp4C, 0x10E, arg0 + 0x414, sp40);
        func_ov086_02226920(arg0 + 0x23C, var_r4_2);
        func_ov086_022277d0();
        var_r4_2 += 1;
        var_r6_2 = (M2C_UNK *) ((s8 *) var_r6_2 + 0xC);
    } while (var_r4_2 < 2);
    func_ov086_02227b64(sp20, arg0 + 0x74);
    func_ov086_02227b70(sp18, arg0 + 0x74);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov086_02229f18));
    func_ov086_02227bd4(arg0 + 0x58C, sp20, sp18, sp10);
    func_02002a58(sp10);
    func_02016c74(sp18);
    func_02016c68(sp20);
}
