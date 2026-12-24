/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov102_02227fe8;

void func_ov102_02225d88(s32 arg0) {
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4CF, 0, 0xD2, 1, 1, 1, 1);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov102_02227fe8));
    func_020b61e8(&data_021ebfe2, 0xD2, sp10);
    func_02002a58(sp10);
}
