/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a7770();   /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_ov097_0222864c();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov097_022306a8;

void func_ov097_02228574(s32 arg0) {
    s32 sp18[2];

    if (func_020aa570(arg0 + 0x1C) == 0) {
        func_ov097_0222864c(arg0);
    }
    func_020a7004(&data_021ec67c, 0, 0, 0, 0, 0, 1, 0, 0, 0);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov097_022306a8));
    func_020a7770(&data_021ec67c, arg0 + 0x1C, sp18);
    func_02002a58(sp18);
}
