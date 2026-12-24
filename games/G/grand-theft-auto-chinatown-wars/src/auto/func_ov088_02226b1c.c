/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020ad9d0();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde58();         /* extern */
s32 func_ov088_022244c0();                          /* extern */
M2C_UNK func_ov088_022247c0();              /* extern */
s32 func_ov088_02226810();                  /* extern */
M2C_UNK func_ov088_022268ac();              /* extern */
M2C_UNK func_ov088_02226bf0();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov088_0222a8e0;
extern M2C_UNK data_ov088_0222aa00;

void func_ov088_02226b1c(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 var_r4;

    func_020a854c(&data_021ec7a8, 0x4C3, 0, 0xD2, 0, 1);
    func_020ad9d0(&data_021ec67c, 6);
    func_020bde44(&data_021ebfe9, 0x46, 0);
    func_020bde58(&data_021ebfe9, 0x46, 0);
    func_ov088_022268ac(arg0 + 0x20F8, 1);
    func_ov088_02226bf0(arg0 + 0x1F60);
    var_r4 = 0;
    do {
        func_ov088_02226810(arg0 + 0x1FD8, var_r4);
        if (func_ov088_022244c0() != 0) {
            func_ov088_022247c0(func_ov088_02226810(arg0 + 0x1FD8, var_r4), 0);
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov088_0222aa00));
    func_020b61e8(&data_021ebfe2, 0xF, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov088_0222a8e0));
    func_020b61e8(&data_021ebfe2, 0x1E, sp8);
    func_02002a58(sp8);
}
