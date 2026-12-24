/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020170a4();                         /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde74();         /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov024_02226530;

void func_ov024_02222248(s32 arg0) {
    s32 sp0[2];

    func_020a2e2c(1, 0);
    func_020170a4(1);
    func_020bde74(&data_021ebfe9, 0, 0);
    func_020bde44(&data_021ebfe9, 0, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov024_02226530));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
