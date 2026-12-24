/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a76a8();              /* extern */
M2C_UNK func_020a77b0();              /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020ace18();              /* extern */
M2C_UNK func_020adc10();        /* extern */
s32 func_ov044_02221464();                          /* extern */
s32 func_ov044_02221480();                       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov044_022253a0;
extern M2C_UNK data_ov044_022253d8;
extern M2C_UNK data_ov044_02225438;
extern M2C_UNK data_ov044_02225440;
extern M2C_UNK data_ov044_02225510;
extern M2C_UNK data_ov044_02225518;
extern M2C_UNK data_ov044_02225520;
extern M2C_UNK data_ov044_022256e0;

void func_ov044_022243dc(s32 arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov044_02221464() != 0) {
        func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov044_02225510));
        func_020a75c0(arg0 + 0x2C, sp38);
        func_02002a58(sp38);
        func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov044_02225438));
        func_020a77b0(arg0 + 0x2C, sp30);
        func_02002a58(sp30);
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov044_02225518));
        func_020a76a8(arg0 + 0x2C, sp28);
        func_02002a58(sp28);
    }
    if (func_ov044_02221480(arg0) != 0) {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov044_022256e0));
        func_020a75c0(arg0 + 0x24, sp20);
        func_02002a58(sp20);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov044_02225520));
        func_020ace18(arg0 + 0x24, sp18);
        func_02002a58(sp18);
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov044_02225440));
    func_020adc10(&data_021ec67c, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov044_022253d8));
    func_020a75c0(&data_021ec67c, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov044_022253a0));
    func_020ace08(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
