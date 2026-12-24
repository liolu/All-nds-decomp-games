/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a21e4(); /* extern */
extern M2C_UNK data_ov094_022264c0;

void func_ov094_02222764(s32 arg0) {
    s32 sp4[2];

    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov094_022264c0));
    func_020a21e4(func_020a1988(0), 2, sp4, 0, 1);
    func_02002a58(sp4);
}
