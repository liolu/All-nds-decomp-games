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
M2C_UNK func_020a841c();                   /* extern */
M2C_UNK func_020b44e8();              /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde58();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_020bf128();        /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_020bf1e4();              /* extern */
M2C_UNK func_020bf1f8();              /* extern */
M2C_UNK func_020bfa7c();              /* extern */
M2C_UNK func_ov085_02225fe8();        /* extern */
M2C_UNK func_ov085_02228b04();                   /* extern */
M2C_UNK func_ov085_02228b08();                   /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov085_02229bb0;
extern M2C_UNK data_ov085_0222a190;
extern M2C_UNK data_ov085_0222a198;

void func_ov085_02228a4c(s32 arg0) {
    s32 sp4[2];

    func_02016cf0(arg0, &data_ov085_0222a190);
    func_02004c58(&data_ov085_0222a198);
    func_ov085_02228b04(arg0);
    func_ov085_02228b08(arg0);
    func_020b44e8(&data_021ebfe8, 0xBB8);
    func_020a841c(&data_021ec7a8);
    func_ov085_02225fe8(&data_ov000_02217fe0, 1);
    func_020bde44(&data_021ebfe9, 0, 0);
    func_020bde58(&data_021ebfe9, 0, 0);
    func_020bde74(&data_021ebfe9, 0x32, 0);
    func_020bf1f8(&data_021ebfe9, 0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1e4(&data_021ebfe9, 0);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov085_02229bb0));
    func_020bf128(&data_021ebfe9, sp4);
    func_02002a58(sp4);
}
