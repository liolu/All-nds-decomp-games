/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020adb90();        /* extern */
M2C_UNK func_ov093_02227274(); /* extern */
M2C_UNK func_ov093_02227400();                      /* extern */
M2C_UNK func_ov093_022277d8();                /* extern */
M2C_UNK func_ov093_02227968();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov093_0222a508;

void func_ov093_02227368(void *arg0) {
    s32 sp0[2];

    func_ov093_02227400();
    func_ov093_02227968(arg0);
    func_ov093_022277d8(arg0);
    func_ov093_02227274(arg0 + 0x238, 1, 0, 1);
    if (M2C_FIELD(arg0, u8 *, 0xEC2) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a508));
        func_020adb90(&data_021ec67c, sp0);
        func_02002a58(sp0);
    }
}
