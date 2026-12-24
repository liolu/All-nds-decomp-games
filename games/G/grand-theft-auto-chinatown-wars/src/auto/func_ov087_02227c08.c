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
M2C_UNK func_ov087_02227c58();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov087_0222bd48;
extern M2C_UNK data_ov087_0222bd58;

void func_ov087_02227c08(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov087_0222bd58));
    func_020a75c0(&data_021ec67c, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov087_0222bd48));
    func_020adc10(&data_021ec67c, sp0);
    func_02002a58(sp0);
    func_ov087_02227c58(arg0);
}
