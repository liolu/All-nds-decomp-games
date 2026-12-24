/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020aab70(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov012_022245e8;

void func_ov012_022224b4(void *arg0, s32 arg1) {
    s32 spC[2];

    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    func_020aab70(arg0 + 0x1C, 8, 8, 0xD, 0xC, arg1, 0x305);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov012_022245e8));
    func_020b61e8(&data_021ebfe2, 0x1E, spC);
    func_02002a58(spC);
}
