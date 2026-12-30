#include "m2c.h"

s32 func_02006810();                       /* extern */
s32 func_02009614();                       /* extern */
s32 func_020097c8();            /* extern */
M2C_UNK func_0204c3b0();                      /* extern */
M2C_UNK func_0204c8cc();                      /* extern */
M2C_UNK func_0204e088();                   /* extern */
s32 func_02054e10();                                /* extern */
s32 func_020559f8();                             /* extern */
s32 func_02055a00();                             /* extern */
s32 func_02055a08();                             /* extern */
s32 func_02055a10();                             /* extern */
s32 func_02055a18();                             /* extern */
extern M2C_UNK data_020f4408;
extern M2C_UNK data_020fdc80;
extern M2C_UNK data_020fdc9a;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_02107afc;

s32 func_020549a8(void *arg0) {
    s32 temp_r1;
    s32 var_r4;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x28);
    var_r4  = 0;
    switch (temp_r1) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 0x28)  = 2;
            M2C_FIELD(arg0, s32 *, 0x210) = func_020559f8(M2C_FIELD(arg0, s32 *, 0x204));
            M2C_FIELD(arg0, s32 *, 0x214) = func_02055a00(M2C_FIELD(arg0, s32 *, 0x204));
            M2C_FIELD(arg0, s32 *, 0x218) = func_02055a08(M2C_FIELD(arg0, s32 *, 0x204));
            M2C_FIELD(arg0, s32 *, 0x21C) = func_02055a10(M2C_FIELD(arg0, s32 *, 0x204));
            M2C_FIELD(arg0, s32 *, 0x220) = func_02055a18(M2C_FIELD(arg0, s32 *, 0x204));
            break;
        case 2:
            var_r4 = func_02054e10(arg0);
            break;
        case 3:
            var_r4 = 2;
            if ((M2C_FIELD(&data_020ffcc0, s32 *, 0x44C) != 0) && (func_02006810(&data_020fde48) != 1)) {
                var_r4 = 0;
            }
            break;
    }
    if ((func_02009614(&data_020fdc80) != 0) ||
        ((M2C_FIELD(&data_02107afc, u8 *, 0x84) != 0) && (func_020097c8(&data_020fdc9a, &data_020f4408) != 0))) {
        func_0204c8cc(arg0 + 0x150);
    }
    func_0204c3b0(arg0 + 0x150);
    func_0204e088(&data_020ffcc0);
    return var_r4;
}
