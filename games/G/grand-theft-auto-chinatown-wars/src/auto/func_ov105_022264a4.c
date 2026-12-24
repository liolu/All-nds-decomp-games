/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7828(); /* extern */
M2C_UNK func_020a8810();              /* extern */
M2C_UNK func_020abffc();    /* extern */
M2C_UNK func_020ace08();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov105_0222ca60;
extern M2C_UNK data_ov105_0222ca68;

void func_ov105_022264a4(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020a8810(&data_021ec7a8, 4);
    func_020abffc(&data_021ec67c, 0x18, 1, 1);
    M2C_FIELD(arg0, s8 *, 0x1C) = 1;
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov105_0222ca68));
    func_020ace08(&data_021ec67c, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov105_0222ca60));
    func_020a7828(&data_021ec67c, arg0 + 0x50, sp0);
    func_02002a58(sp0);
}
