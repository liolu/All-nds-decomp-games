#include "m2c.h"

s32 func_020068cc();                       /* extern */
s32 func_020096d0();                       /* extern */
s32 func_02009884();            /* extern */
M2C_UNK func_0204c770();                      /* extern */
M2C_UNK func_0204cc38();                      /* extern */
M2C_UNK func_0204e3f4();                   /* extern */
s32 func_02055174();                                /* extern */
s32 func_02055d5c();                             /* extern */
s32 func_02055d64();                             /* extern */
s32 func_02055d6c();                             /* extern */
s32 func_02055d74();                             /* extern */
s32 func_02055d7c();                             /* extern */
extern M2C_UNK data_020f6660;
extern M2C_UNK data_02100d20;
extern M2C_UNK data_02100d3a;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_0210ab98;

s32 func_02054d0c(void *arg0) {
    s32 temp_r1;
    s32 var_r4;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x28);
    var_r4  = 0;
    switch (temp_r1) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 0x28)  = 2;
            M2C_FIELD(arg0, s32 *, 0x210) = func_02055d5c(M2C_FIELD(arg0, s32 *, 0x204));
            M2C_FIELD(arg0, s32 *, 0x214) = func_02055d64(M2C_FIELD(arg0, s32 *, 0x204));
            M2C_FIELD(arg0, s32 *, 0x218) = func_02055d6c(M2C_FIELD(arg0, s32 *, 0x204));
            M2C_FIELD(arg0, s32 *, 0x21C) = func_02055d74(M2C_FIELD(arg0, s32 *, 0x204));
            M2C_FIELD(arg0, s32 *, 0x220) = func_02055d7c(M2C_FIELD(arg0, s32 *, 0x204));
            break;
        case 2:
            var_r4 = func_02055174(arg0);
            break;
        case 3:
            var_r4 = 2;
            if ((M2C_FIELD(&data_02102d5c, s32 *, 0x44C) != 0) && (func_020068cc(&data_02100ee8) != 1)) {
                var_r4 = 0;
            }
            break;
    }
    if ((func_020096d0(&data_02100d20) != 0) ||
        ((M2C_FIELD(&data_0210ab98, u8 *, 0x84) != 0) && (func_02009884(&data_02100d3a, &data_020f6660) != 0))) {
        func_0204cc38(arg0 + 0x150);
    }
    func_0204c770(arg0 + 0x150);
    func_0204e3f4(&data_02102d5c);
    return var_r4;
}
