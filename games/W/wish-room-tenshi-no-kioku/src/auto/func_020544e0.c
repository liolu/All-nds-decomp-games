#include "m2c.h"

s32 func_02006820();                       /* extern */
s32 func_02009624();                       /* extern */
s32 func_020097d8();            /* extern */
M2C_UNK func_0204c024();                      /* extern */
M2C_UNK func_0204c480();                      /* extern */
M2C_UNK func_0204dc0c();                   /* extern */
s32 func_0205493c();                                /* extern */
s32 func_02055524();                             /* extern */
s32 func_0205552c();                             /* extern */
s32 func_02055534();                             /* extern */
s32 func_0205553c();                             /* extern */
s32 func_02055544();                             /* extern */
extern M2C_UNK data_020f3c60;
extern M2C_UNK data_020fdd40;
extern M2C_UNK data_020fdd5a;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_02107738;

s32 func_020544e0(void *arg0) {
    s32 temp_r1;
    s32 var_r4;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x28);
    var_r4  = 0;
    switch (temp_r1) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 0x28)  = 2;
            M2C_FIELD(arg0, s32 *, 0x20C) = func_02055524(M2C_FIELD(arg0, s32 *, 0x200));
            M2C_FIELD(arg0, s32 *, 0x210) = func_0205552c(M2C_FIELD(arg0, s32 *, 0x200));
            M2C_FIELD(arg0, s32 *, 0x214) = func_02055534(M2C_FIELD(arg0, s32 *, 0x200));
            M2C_FIELD(arg0, s32 *, 0x218) = func_0205553c(M2C_FIELD(arg0, s32 *, 0x200));
            M2C_FIELD(arg0, s32 *, 0x21C) = func_02055544(M2C_FIELD(arg0, s32 *, 0x200));
            break;
        case 2:
            var_r4 = func_0205493c(arg0);
            break;
        case 3:
            var_r4 = 2;
            if ((M2C_FIELD(&data_020ffd7c, s32 *, 0x44C) != 0) && (func_02006820(&data_020fdf08) != 1)) {
                var_r4 = 0;
            }
            break;
    }
    if ((func_02009624(&data_020fdd40) != 0) ||
        ((M2C_FIELD(&data_02107738, u8 *, 0x84) != 0) && (func_020097d8(&data_020fdd5a, &data_020f3c60) != 0))) {
        func_0204c480(arg0 + 0x150);
    }
    func_0204c024(arg0 + 0x150);
    func_0204dc0c(&data_020ffd7c);
    return var_r4;
}
