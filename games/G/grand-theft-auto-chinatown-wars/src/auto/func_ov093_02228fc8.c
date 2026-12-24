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
M2C_UNK func_020bf128();        /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_020bf1e4();              /* extern */
M2C_UNK func_020bf1f8();              /* extern */
M2C_UNK func_020bfa7c();              /* extern */
M2C_UNK func_ov093_02229048();                   /* extern */
M2C_UNK func_ov093_022290c0();                   /* extern */
M2C_UNK func_ov093_02229100();                   /* extern */
M2C_UNK func_ov093_02229110();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov093_0222a1e0;
extern M2C_UNK data_ov093_0222a800;
extern M2C_UNK data_ov093_0222a808;

void func_ov093_02228fc8(s32 arg0) {
    s32 sp4[2];

    func_02016cf0(arg0, &data_ov093_0222a800);
    func_02004c58(&data_ov093_0222a808);
    func_ov093_02229048(arg0);
    func_ov093_022290c0(arg0);
    func_ov093_02229100(arg0);
    func_ov093_02229110(arg0);
    func_020bf1f8(&data_021ebfe9, 0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1e4(&data_021ebfe9, 0);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov093_0222a1e0));
    func_020bf128(&data_021ebfe9, sp4);
    func_02002a58(sp4);
}
