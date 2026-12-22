#include "m2c.h"

M2C_UNK func_01ffebd8();                         /* extern */
s32 func_0202abf8();                /* extern */
M2C_UNK func_0202ae80();             /* extern */
M2C_UNK func_020460b0();                   /* extern */
M2C_UNK func_020460e0();                   /* extern */
s32 func_02054ddc();                       /* extern */
M2C_UNK func_02054e0c();                   /* extern */
s32 func_02054e1c();                       /* extern */
void *func_020564d8(); /* extern */
s32 func_02056604();                       /* extern */
M2C_UNK func_02057f78();                      /* extern */
M2C_UNK func_02058f74();    /* extern */
M2C_UNK func_020591d4();             /* extern */
M2C_UNK func_02067c28();                 /* extern */
extern M2C_UNK data_021c0648;
extern M2C_UNK data_021c1518;

s32 func_0204b8d8(M2C_UNK arg0) {
    s32 var_r5;
    void *temp_r0;

    func_020460b0(&data_021c0648);
    if (func_02056604(&data_021c1518) != 0) {
        var_r5 = 0;
        do {
            func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
            var_r5 += 1;
        } while (var_r5 < 8);
    }
    temp_r0 = func_020564d8(&data_021c1518, func_0202abf8(arg0, 0), 0, 0);
    func_020591d4(temp_r0, 2);
    func_02058f74(temp_r0, 0x1000, 0x1000);
    M2C_FIELD(temp_r0, s32 *, 0x3C0) = 0x1000;
    M2C_FIELD(temp_r0, s32 *, 0x790) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x790) & ~1);
    func_02057f78(temp_r0);
    if (func_02054e1c(&data_021c1518) != 0) {
        func_02067c28(temp_r0, func_02054ddc(&data_021c1518));
        func_02054e0c(&data_021c1518);
    }
    func_020460e0(&data_021c0648);
    func_0202ae80(arg0, temp_r0);
    return 1;
}
