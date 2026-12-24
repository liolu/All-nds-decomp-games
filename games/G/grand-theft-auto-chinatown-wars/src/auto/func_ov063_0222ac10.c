/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2eb0();         /* extern */
extern M2C_UNK data_ov063_0222ec78;

void func_ov063_0222ac10(void *arg0) {
    s32 sp0[2];

    M2C_FIELD(arg0, s8 *, 0x166C) = 1;
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222ec78));
    func_020a2eb0(sp0, 0xF, 1);
    func_02002a58(sp0);
}
