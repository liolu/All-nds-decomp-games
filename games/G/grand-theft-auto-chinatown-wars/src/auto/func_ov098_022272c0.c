/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a2eb0();         /* extern */
M2C_UNK func_020a3a94();    /* extern */
s32 func_020af6c4();             /* extern */
M2C_UNK func_020af7a4();    /* extern */
M2C_UNK func_020af7b8();          /* extern */
s32 *func_ov098_02225e44();                 /* extern */
extern M2C_UNK data_ov098_0222e870;
extern M2C_UNK data_ov098_0222e878;
extern M2C_UNK data_ov098_0222e888;
extern M2C_UNK data_ov098_0222e898;
extern M2C_UNK data_ov098_0222e8a0;
extern M2C_UNK data_ov098_0222e8a8;
extern M2C_UNK data_ov098_0222e8b8;
extern M2C_UNK data_ov098_0222e8d0;
extern M2C_UNK data_ov098_0222e8d8;
extern M2C_UNK data_ov098_0222e8f0;
extern M2C_UNK data_ov098_0222e8f8;
extern M2C_UNK data_ov098_0222e908;
extern M2C_UNK data_ov098_0222e9d8;
extern M2C_UNK data_ov098_0222ea6c;
extern M2C_UNK data_ov098_0222ea88;

void func_ov098_022272c0(s32 arg0, s32 arg1) {
    s32 sp58[2];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 *temp_r4;
    s32 *temp_r4_2;
    s32 var_r4;

    func_02016cf0(arg0, &data_ov098_0222e9d8);
    func_020a2e2c(0, 0);
    func_02016cbc(arg0 + 0x15C, arg1);
    temp_r4    = func_ov098_02225e44(arg0 + 0x38, 0);
    *temp_r4   = func_020af6c4(arg0, &data_ov098_0222ea88, 0x46);
    temp_r4_2  = func_ov098_02225e44(arg0 + 0x38, 1);
    *temp_r4_2 = func_020af6c4(arg0, &data_ov098_0222ea6c, 0x46);
    func_020a3a94(sp58, arg0, *(PAIR8 *) (&data_ov098_0222e908));
    func_020af7a4(arg0, *func_ov098_02225e44(arg0 + 0x38, 0), 0, sp58);
    func_02002a58(sp58);
    func_020a3a94(sp50, arg0, *(PAIR8 *) (&data_ov098_0222e8f8));
    func_020af7a4(arg0, *func_ov098_02225e44(arg0 + 0x38, 0), 0x1B, sp50);
    func_02002a58(sp50);
    func_020a3a94(sp48, arg0, *(PAIR8 *) (&data_ov098_0222e8f0));
    func_020af7a4(arg0, *func_ov098_02225e44(arg0 + 0x38, 0), 0x1C, sp48);
    func_02002a58(sp48);
    func_020a3a94(sp40, arg0, *(PAIR8 *) (&data_ov098_0222e8d8));
    func_020af7a4(arg0, *func_ov098_02225e44(arg0 + 0x38, 1), 0, sp40);
    func_02002a58(sp40);
    func_020a3a94(sp38, arg0, *(PAIR8 *) (&data_ov098_0222e8d0));
    func_020af7a4(arg0, *func_ov098_02225e44(arg0 + 0x38, 1), 1, sp38);
    func_02002a58(sp38);
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov098_0222e8b8));
    func_020af7a4(arg0, *func_ov098_02225e44(arg0 + 0x38, 1), 2, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov098_0222e8a8));
    func_020af7a4(arg0, *func_ov098_02225e44(arg0 + 0x38, 1), 3, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov098_0222e8a0));
    func_020af7a4(arg0, *func_ov098_02225e44(arg0 + 0x38, 1), 4, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov098_0222e898));
    func_020af7a4(arg0, *func_ov098_02225e44(arg0 + 0x38, 1), 5, sp18);
    func_02002a58(sp18);
    func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov098_0222e888));
    func_020af7a4(arg0, *func_ov098_02225e44(arg0 + 0x38, 1), 0x1B, sp10);
    func_02002a58(sp10);
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov098_0222e878));
    func_020af7a4(arg0, *func_ov098_02225e44(arg0 + 0x38, 1), 0x1C, sp8);
    func_02002a58(sp8);
    var_r4 = 0;
    do {
        func_020af7b8(arg0, *func_ov098_02225e44(arg0 + 0x38, var_r4), 0, 0);
        var_r4 += 1;
    } while (var_r4 < 2);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov098_0222e870));
    func_020a2eb0(sp0, 5, 1);
    func_02002a58(sp0);
}
