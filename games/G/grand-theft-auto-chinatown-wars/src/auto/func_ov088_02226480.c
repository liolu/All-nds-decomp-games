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
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov088_0222a3c4;
extern M2C_UNK data_ov088_0222aa28;

void func_ov088_02226480(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020af454();
    func_020a3818(sp8, &data_ov088_0222a3c4);
    func_020abd84(&data_021ec67c, sp8, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov088_0222aa28));
    func_020b61e8(&data_021ebfe2, 5, sp0);
    func_02002a58(sp0);
}
