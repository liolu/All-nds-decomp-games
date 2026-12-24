/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                 /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a2eb0();         /* extern */
extern M2C_UNK data_ov036_02227aa0;

void func_ov036_0222417c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0[2];

    M2C_FIELD(arg0, s16 *, 0x20) = 3;
    M2C_FIELD(arg0, s32 *, 0x24) = arg3;
    func_02016cbc(arg0 + 0x28);
    func_02016cbc(arg0 + 0x30, arg2);
    func_020a2e2c(0, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov036_02227aa0));
    func_020a2eb0(sp0, 0xF, 1);
    func_02002a58(sp0);
}
