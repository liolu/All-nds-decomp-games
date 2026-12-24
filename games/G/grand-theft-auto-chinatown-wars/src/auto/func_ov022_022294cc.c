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
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_020bf128();        /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_020bf1e4();              /* extern */
M2C_UNK func_020bf1f8();              /* extern */
M2C_UNK func_020bf324();         /* extern */
M2C_UNK func_020bfa7c();              /* extern */
M2C_UNK func_020c1214(); /* extern */
M2C_UNK func_ov022_02229594();                   /* extern */
M2C_UNK func_ov022_022295ec();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov022_0222a188;
extern M2C_UNK data_ov022_0222a320;
extern M2C_UNK data_ov022_0222ab3c;

void func_ov022_022294cc(s32 arg0) {
    s32 sp4[2];

    func_02016cf0(arg0, &data_ov022_0222ab3c);
    func_02004c58(&data_ov022_0222a188);
    func_ov022_02229594(arg0);
    func_ov022_022295ec(arg0);
    func_020bde74(&data_021ebfe9, 0x1E, 0);
    func_020bde44(&data_021ebfe9, 0x1E, 0);
    func_020c1214(&data_021ebfe9, 7, 0, 0, 0);
    func_020c1214(&data_021ebfe9, 0xB, 0, 0, 0);
    func_020c1214(&data_021ebfe9, 8, 0, 0, 0);
    func_020c1214(&data_021ebfe9, 0xF, 0, 0, 0);
    func_020bf324(&data_021ebfe9, 0, 1);
    func_020bf1f8(&data_021ebfe9, 0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1e4(&data_021ebfe9, 0);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov022_0222a320));
    func_020bf128(&data_021ebfe9, sp4);
    func_02002a58(sp4);
}
