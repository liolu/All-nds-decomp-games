/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020170a4();                         /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020a8534();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020c0dc4();                   /* extern */
M2C_UNK func_ov015_02220d24();                   /* extern */
s32 func_ov015_02221430();                  /* extern */
s32 func_ov015_02221438();                       /* extern */
M2C_UNK func_ov015_0222143c();                   /* extern */
M2C_UNK func_ov015_02221524();             /* extern */
s32 func_ov015_022223e4();                       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov015_02226aa8;
extern M2C_UNK data_ov015_02226e0c;

void func_ov015_02221464(s32 arg0) {
    s32 sp0[2];
    s32 var_r4;

    func_020170a4(1);
    if (func_ov015_022223e4(arg0) != 0) {
        func_020a8454(&data_021ec7a8);
        func_020a8444(&data_021ec7a8);
        func_ov015_02220d24(arg0 + 0x84);
        func_ov015_02220d24(arg0 + 0x11C);
        func_ov015_02220d24(arg0 + 0xD0);
        func_ov015_02220d24(arg0 + 0x38);
        var_r4 = 0;
        if (func_ov015_02221438(arg0 + 0x178) > 0) {
            do {
                func_020a8534(&data_021ec7a8, func_ov015_02221430(arg0 + 0x178, var_r4));
                var_r4 += 1;
            } while (var_r4 < func_ov015_02221438(arg0 + 0x178));
        }
        func_ov015_02221524(&data_ov015_02226e0c);
        func_020c0dc4(&data_021ebfe9);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov015_02226aa8));
        func_020b61e8(&data_021ebfe2, 0x3C, sp0);
        func_02002a58(sp0);
        return;
    }
    func_ov015_0222143c(arg0);
}
