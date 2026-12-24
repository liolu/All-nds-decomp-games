/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6e68(); /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020b40f4();                          /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020be194(); /* extern */
s32 func_ov070_02225eb4();    /* extern */
s32 func_ov070_022261b4();                    /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov070_0222f600;
extern M2C_UNK data_ov070_0222f608;
extern M2C_UNK data_ov070_0222f610;
extern M2C_UNK data_ov070_0222f618;
extern M2C_UNK data_ov070_0222f620;

void func_ov070_0222590c(void *arg0) {
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];
    u8 var_r1;

    func_02001c44(sp6C);
    func_02001c44(sp60);
    var_r1 = 0;
    if ((M2C_FIELD(arg0, u8 *, 0xD4) != 0) && (M2C_FIELD(arg0, u8 *, 0xD5) != 0)) {
        var_r1 = 1;
    } else if (M2C_FIELD(arg0, u8 *, 0xD4) == 0) {
        var_r1 = M2C_FIELD(arg0, u8 *, 0xD5);
    } else if (M2C_FIELD(arg0, u8 *, 0xD5) == 0) {
        var_r1 = M2C_FIELD(arg0, u8 *, 0xD4);
    }
    if (var_r1 == 0) {
        func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov070_0222f620));
        func_020b61e8(&data_021ebfe2, 5, sp30);
        func_02002a58(sp30);
        return;
    }
    if (func_ov070_022261b4(arg0) == 0) {
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov070_0222f618));
        func_020b61e8(&data_021ebfe2, 5, sp28);
        func_02002a58(sp28);
        return;
    }
    func_02002008(sp1C, 0);
    func_02002008(sp20, -0x19);
    func_02002008(sp24, 0);
    func_02001c34(sp48, sp24, sp20, sp1C);
    func_020a6e68(sp54, arg0 + 0xE4, sp48);
    func_02001c54(sp60, sp54);
    if (func_020be194(&data_021ebfe9, sp60, func_020b40f4(arg0 + 0xE4), sp6C, sp38, 0, 0) == 0) {
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov070_0222f610));
        func_020b61e8(&data_021ebfe2, 5, sp14);
        func_02002a58(sp14);
        return;
    }
    func_02001ff8(sp3C, sp6C);
    if (func_ov070_02225eb4(arg0, sp3C, -1) == 0) {
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov070_0222f608));
        func_020b61e8(&data_021ebfe2, 5, spC);
        func_02002a58(spC);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov070_0222f600));
}
