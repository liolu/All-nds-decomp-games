/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b1c70();         /* extern */
M2C_UNK func_ov093_02227a10();           /* extern */
extern M2C_UNK data_ov093_0222a308;

void func_ov093_02226a10(void *arg0) {
    s32 sp0[2];

    func_ov093_02227a10(arg0, 0);
    M2C_FIELD(arg0, s32 *, 0xEC4) = 4;
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a308));
    func_020b1c70(sp0, 0xF, 1);
    func_02002a58(sp0);
}
