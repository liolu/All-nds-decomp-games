/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov092_02226148;

void func_ov092_022230a8(void *arg0) {
    s32 sp10[2];

    func_020af454();
    func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xF0, 0, 0, 1, 1);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov092_02226148));
    func_020b61e8(&data_021ebfe2, M2C_FIELD(arg0, s32 *, 0x24), sp10);
    func_02002a58(sp10);
}
