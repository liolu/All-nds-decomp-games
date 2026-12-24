/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020ad9fc();              /* extern */
M2C_UNK func_020b8d74();                    /* extern */
M2C_UNK func_020bde58();         /* extern */
M2C_UNK func_020bf128();        /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_020bf1e4();              /* extern */
M2C_UNK func_020bf1f8();              /* extern */
M2C_UNK func_020bfa7c();              /* extern */
M2C_UNK func_020c1214(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov058_0222daf8;
extern M2C_UNK data_ov058_0222e0c8;
extern M2C_UNK data_ov058_0222e0d0;

void func_ov058_0222c8e4(s32 arg0) {
    s32 sp4[2];

    func_02016cf0(arg0, &data_ov058_0222e0c8);
    func_02004c58(&data_ov058_0222e0d0);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1e4(&data_021ebfe9, 0);
    func_020bf1f8(&data_021ebfe9, 0);
    func_020c1214(&data_021ebfe9, 8, 0, 0, 0);
    func_020bde58(&data_021ebfe9, 0, 0);
    func_020ad9fc(&data_021ec67c, 1);
    func_020b8d74(arg0 + 0x3164, 0x13);
    func_020b8d74(arg0 + 0x38, 0x5F);
    func_020b8d74(arg0 + 0x3328, 0x43);
    func_020b8d74(arg0 + 0x106C, 0x55);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov058_0222daf8));
    func_020bf128(&data_021ebfe9, sp4);
    func_02002a58(sp4);
}
