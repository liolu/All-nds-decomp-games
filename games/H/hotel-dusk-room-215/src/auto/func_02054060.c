#include "m2c.h"

s32 func_02006838();                       /* extern */
s32 func_0200963c();                       /* extern */
s32 func_020097f0();            /* extern */
M2C_UNK func_0204bb74();                      /* extern */
M2C_UNK func_0204bfd0();                      /* extern */
M2C_UNK func_0204d78c();                   /* extern */
s32 func_020544bc();                                /* extern */
s32 func_020550a4();                             /* extern */
s32 func_020550ac();                             /* extern */
s32 func_020550b4();                             /* extern */
s32 func_020550bc();                             /* extern */
s32 func_020550c4();                             /* extern */
extern M2C_UNK data_020f3f48;
extern M2C_UNK data_020fd840;
extern M2C_UNK data_020fd85a;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_021076b8;

s32 func_02054060(void *arg0) {
    s32 temp_r1;
    s32 var_r4;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x28);
    var_r4  = 0;
    switch (temp_r1) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 0x28)  = 2;
            M2C_FIELD(arg0, s32 *, 0x20C) = func_020550a4(M2C_FIELD(arg0, s32 *, 0x200));
            M2C_FIELD(arg0, s32 *, 0x210) = func_020550ac(M2C_FIELD(arg0, s32 *, 0x200));
            M2C_FIELD(arg0, s32 *, 0x214) = func_020550b4(M2C_FIELD(arg0, s32 *, 0x200));
            M2C_FIELD(arg0, s32 *, 0x218) = func_020550bc(M2C_FIELD(arg0, s32 *, 0x200));
            M2C_FIELD(arg0, s32 *, 0x21C) = func_020550c4(M2C_FIELD(arg0, s32 *, 0x200));
            break;
        case 2:
            var_r4 = func_020544bc(arg0);
            break;
        case 3:
            var_r4 = 2;
            if ((M2C_FIELD(&data_020ff87c, s32 *, 0x44C) != 0) && (func_02006838(&data_020fda08) != 1)) {
                var_r4 = 0;
            }
            break;
    }
    if ((func_0200963c(&data_020fd840) != 0) ||
        ((M2C_FIELD(&data_021076b8, u8 *, 0x84) != 0) && (func_020097f0(&data_020fd85a, &data_020f3f48) != 0))) {
        func_0204bfd0(arg0 + 0x150);
    }
    func_0204bb74(arg0 + 0x150);
    func_0204d78c(&data_020ff87c);
    return var_r4;
}
