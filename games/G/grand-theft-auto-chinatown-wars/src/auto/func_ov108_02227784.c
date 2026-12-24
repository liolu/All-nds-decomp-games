/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov108_02226acc();                   /* extern */
M2C_UNK func_ov108_022277bc();                   /* extern */
M2C_UNK func_ov108_02227800();        /* extern */
extern M2C_UNK data_ov108_0222da30;

void func_ov108_02227784(s32 arg0) {
    s32 sp0[2];

    func_ov108_022277bc(arg0 + 0xD0);
    func_ov108_02226acc(arg0 + 0xD0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov108_0222da30));
    func_ov108_02227800(arg0 + 0x2C, sp0);
    func_02002a58(sp0);
}
