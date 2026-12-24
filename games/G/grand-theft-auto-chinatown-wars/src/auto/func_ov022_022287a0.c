/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a76a8();              /* extern */
M2C_UNK func_020a77b0();              /* extern */
M2C_UNK func_020adc10();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov022_0222a8b8;
extern M2C_UNK data_ov022_0222a8d0;
extern M2C_UNK data_ov022_0222a8e8;
extern M2C_UNK data_ov022_0222a910;
extern M2C_UNK data_ov022_0222a930;

void func_ov022_022287a0(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x868) != 0) {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov022_0222a930));
        func_020a77b0(arg0 + 0x868, sp20);
        func_02002a58(sp20);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov022_0222a910));
        func_020a76a8(arg0 + 0x868, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov022_0222a8e8));
        func_020a75c0(arg0 + 0x868, sp10);
        func_02002a58(sp10);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov022_0222a8d0));
    func_020a75c0(&data_021ec67c, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov022_0222a8b8));
    func_020adc10(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
