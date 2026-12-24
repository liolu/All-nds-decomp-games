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
M2C_UNK func_ov105_02229ff4(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov105_0222c7a8;
extern M2C_UNK data_ov105_0222c880;
extern M2C_UNK data_ov105_0222ca70;
extern M2C_UNK data_ov105_0222cda0;

void func_ov105_0222b788(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov105_0222c7a8));
    func_020a75c0(&data_021ec67c, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov105_0222c880));
    func_020adc10(&data_021ec67c, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov105_0222ca70));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov105_0222cda0));
    func_ov105_02229ff4(arg0 + 0x3C, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
}
