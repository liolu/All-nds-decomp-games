/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020adc10();        /* extern */
M2C_UNK func_ov038_02225b84();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov038_022274b8;
extern M2C_UNK data_ov038_02227588;
extern M2C_UNK data_ov038_02227718;

void func_ov038_02225b00(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov038_02227718));
        func_020a75c0(&data_021ec67c, sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov038_02227588));
        func_020adc10(&data_021ec67c, sp8);
        func_02002a58(sp8);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov038_022274b8));
    func_ov038_02225b84(arg0 + 0x5A8, sp0);
    func_02002a58(sp0);
}
