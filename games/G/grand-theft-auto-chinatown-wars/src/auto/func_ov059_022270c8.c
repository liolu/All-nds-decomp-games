/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020adbe0();        /* extern */
M2C_UNK func_020adc00();        /* extern */
M2C_UNK func_020adc40();        /* extern */
s32 func_ov059_0222664c();                          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov059_022296b0;
extern M2C_UNK data_ov059_022296b8;
extern M2C_UNK data_ov059_022296c0;
extern M2C_UNK data_ov059_022296c8;

void func_ov059_022270c8(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov059_0222664c() != 0) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov059_022296c8));
        func_020ace18(&data_021ec67c, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov059_022296c0));
        func_020adc00(&data_021ec67c, sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov059_022296b8));
        func_020adc40(&data_021ec67c, sp8);
        func_02002a58(sp8);
        if (M2C_FIELD(arg0, u8 *, 0x97C) == 0) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov059_022296b0));
            func_020adbe0(&data_021ec67c, sp0);
            func_02002a58(sp0);
        }
    }
}
