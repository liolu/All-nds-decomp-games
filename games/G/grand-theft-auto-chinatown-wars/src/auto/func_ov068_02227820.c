/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov068_0222bcf0;
extern M2C_UNK data_ov068_0222bcf8;

void func_ov068_02227820(void *arg0) {
    s32 sp10[2];

    if (M2C_FIELD(arg0, s32 *, 0x1F30) == 3) {
        func_020a8454(&data_021ec7a8);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov068_0222bcf8));
        func_020b61e8(&data_021ebfe2, 0x1E, sp10);
        func_02002a58(sp10);
        return;
    }
    func_020a8364(&data_021ec7a8, 0x4C6, 0, 0x168, 1, 1, 1, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov068_0222bcf0));
}
