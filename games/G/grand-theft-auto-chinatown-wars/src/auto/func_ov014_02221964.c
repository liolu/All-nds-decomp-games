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
M2C_UNK func_ov014_02220d38();                   /* extern */
s32 func_ov014_02221930();                  /* extern */
s32 func_ov014_02221938();                       /* extern */
M2C_UNK func_ov014_0222193c();                   /* extern */
M2C_UNK func_ov014_02221a24();             /* extern */
s32 func_ov014_022228e4();                       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov014_02227c08;
extern M2C_UNK data_ov014_0222802c;

void func_ov014_02221964(s32 arg0) {
    s32 sp0[2];
    s32 var_r4;

    func_020170a4(1);
    if (func_ov014_022228e4(arg0) != 0) {
        func_020a8454(&data_021ec7a8);
        func_020a8444(&data_021ec7a8);
        func_ov014_02220d38(arg0 + 0x84);
        func_ov014_02220d38(arg0 + 0x11C);
        func_ov014_02220d38(arg0 + 0xD0);
        func_ov014_02220d38(arg0 + 0x38);
        var_r4 = 0;
        if (func_ov014_02221938(arg0 + 0x178) > 0) {
            do {
                func_020a8534(&data_021ec7a8, func_ov014_02221930(arg0 + 0x178, var_r4));
                var_r4 += 1;
            } while (var_r4 < func_ov014_02221938(arg0 + 0x178));
        }
        func_ov014_02221a24(&data_ov014_0222802c);
        func_020c0dc4(&data_021ebfe9);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov014_02227c08));
        func_020b61e8(&data_021ebfe2, 0x3C, sp0);
        func_02002a58(sp0);
        return;
    }
    func_ov014_0222193c(arg0);
}
