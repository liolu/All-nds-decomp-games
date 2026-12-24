/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020adc10();        /* extern */
M2C_UNK func_020adcd8();        /* extern */
s32 func_ov098_022296fc();                       /* extern */
M2C_UNK func_ov098_02229704();        /* extern */
M2C_UNK func_ov098_02229714();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov098_0222dea0;
extern M2C_UNK data_ov098_0222e920;
extern M2C_UNK data_ov098_0222e940;
extern M2C_UNK data_ov098_0222e960;
extern M2C_UNK data_ov098_0222e980;

void func_ov098_02229640(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov098_0222dea0));
    func_020a75c0(&data_021ec67c, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov098_0222e980));
    func_020adc10(&data_021ec67c, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov098_0222e960));
    func_020adcd8(&data_021ec67c, sp10);
    func_02002a58(sp10);
    if (func_ov098_022296fc(arg0 + 0x160C) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov098_0222e940));
        func_ov098_02229704(arg0 + 0x160C, sp8);
        func_02002a58(sp8);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov098_0222e920));
    func_ov098_02229714(arg0 + 0x15AC, sp0);
    func_02002a58(sp0);
}
