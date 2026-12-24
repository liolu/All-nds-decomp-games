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
extern M2C_UNK data_ov010_02224368;

void func_ov010_02222c8c(s32 arg0) {
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4D6, 0, 0xD2, 0, 0, 1, 1);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov010_02224368));
    func_020b61e8(&data_021ebfe2, 0x258, sp10);
    func_02002a58(sp10);
}
