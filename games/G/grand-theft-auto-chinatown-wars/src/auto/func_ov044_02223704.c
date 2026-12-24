/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020ad9e8();                       /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov044_022254d0;
extern M2C_UNK data_ov044_022254e0;
extern M2C_UNK data_ov044_02225648;

void func_ov044_02223704(void *arg0) {
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x11C) = (s32) (M2C_FIELD(arg0, s32 *, 0x11C) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x11C) > 0x96) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov044_022254e0));
        return;
    }
    if (func_020ad9e8(&data_021ec67c) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov044_02225648));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov044_022254d0));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
