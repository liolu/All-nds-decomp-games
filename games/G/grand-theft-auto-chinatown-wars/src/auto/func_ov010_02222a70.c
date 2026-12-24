/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020adba0();        /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_020bf858();    /* extern */
M2C_UNK func_ov010_02220bfc();                   /* extern */
M2C_UNK func_ov010_02220f98();                   /* extern */
s32 func_ov010_02221db8();                       /* extern */
M2C_UNK func_ov010_02222b00();        /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov010_022243b0;
extern M2C_UNK data_ov010_022243b8;

void func_ov010_02222a70(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020bf858(&data_021ebfe9, 0, 0, 0);
    if (func_ov010_02221db8(arg0) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov010_022243b8));
        func_020adba0(&data_021ec67c, sp8);
        func_02002a58(sp8);
        func_ov010_02220bfc(arg0 + 0xD8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov010_022243b0));
        func_ov010_02222b00(arg0 + 0x110, sp0);
        func_02002a58(sp0);
        func_ov010_02220f98(arg0 + 0x110);
        func_020bde74(&data_021ebfe9, 0xC8, 0);
        func_020bde44(&data_021ebfe9, 0x19, 0);
    }
}
