/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020adb90();        /* extern */
M2C_UNK func_020adc10();        /* extern */
M2C_UNK func_ov053_02225e04();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov053_022263e0;
extern M2C_UNK data_ov053_02226410;
extern M2C_UNK data_ov053_02226a00;
extern M2C_UNK data_ov053_02226a10;
extern M2C_UNK data_ov053_02226a30;
extern M2C_UNK data_ov053_02226a50;

void func_ov053_02225d40(s32 arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov053_02226410));
    func_ov053_02225e04(arg0, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov053_022263e0));
    func_020a75c0(&data_021ec67c, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov053_02226a50));
    func_020adc10(&data_021ec67c, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov053_02226a30));
    func_020adb90(&data_021ec67c, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov053_02226a10));
    func_020ace08(&data_021ec67c, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov053_02226a00));
    func_020ace18(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
