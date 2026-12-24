/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a185c();    /* extern */
M2C_UNK func_020a2eb0();         /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov027_022217fc();                   /* extern */
M2C_UNK func_ov027_022218f4(); /* extern */
extern M2C_UNK data_ov027_022224c8;
extern M2C_UNK data_ov027_022224d4;
extern M2C_UNK data_ov027_02222668;

void func_ov027_022220c0(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];

    func_020af454();
    func_020a3818(sp10, &data_ov027_022224d4);
    func_020a3818(sp1C, &data_ov027_022224c8);
    func_ov027_022218f4(arg0 + 0xD0, sp1C, sp10);
    if (func_020a185c(arg0 + 0xD0, 0, 1, 0, 0, 1) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov027_02222668));
        func_020a2eb0(sp8, 0xF, 1);
        func_02002a58(sp8);
        return;
    }
    func_ov027_022217fc(arg0);
}
