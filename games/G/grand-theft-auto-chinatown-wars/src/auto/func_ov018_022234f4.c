/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7770();         /* extern */
M2C_UNK func_ov018_022228f4();              /* extern */
extern M2C_UNK data_ov018_022271c8;

void func_ov018_022234f4(s32 arg0) {
    s32 sp0[2];

    func_ov018_022228f4(arg0, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov018_022271c8));
    func_020a7770(arg0 + 0x1C, arg0 + 0x5C, sp0);
    func_02002a58(sp0);
}
