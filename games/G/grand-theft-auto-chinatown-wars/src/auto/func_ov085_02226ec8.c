/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2eb0();         /* extern */
M2C_UNK func_ov085_02225ef8();              /* extern */
extern M2C_UNK data_ov085_02229c78;

void func_ov085_02226ec8(s32 arg0) {
    s32 sp0[2];

    func_ov085_02225ef8(arg0, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov085_02229c78));
    func_020a2eb0(sp0, 0xF, 1);
    func_02002a58(sp0);
}
