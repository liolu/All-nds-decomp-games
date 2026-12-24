/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020b8d74();                    /* extern */
M2C_UNK func_020bf128();        /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov050_0222a010;
extern M2C_UNK data_ov050_0222b7f8;

void func_ov050_02227a74(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020b8d74(arg0 + 0x514, 5);
    func_020b8d74(arg0 + 0x520, 0x15);
    func_020ada7c(&data_021ec67c, 0, 1);
    func_020a3818(sp8, &data_ov050_0222a010);
    func_020abd84(&data_021ec67c, sp8, 1);
    func_020abdb8(&data_021ec67c, 0x87);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov050_0222b7f8));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
