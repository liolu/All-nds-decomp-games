/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov044_02224160();     /* extern */
M2C_UNK func_ov044_02224194(); /* extern */
extern M2C_UNK data_ov044_02225458;

void func_ov044_022240fc(void *arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_020af454();
    func_020abc14(sp14, arg0 + 0x5CC);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov044_02225458));
    func_ov044_02224160(sp4, arg0 + 0x5E8);
    func_ov044_02224194(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x118), sp14, spC, sp4);
    func_020b01b8(sp4);
    func_02002a58(spC);
    func_02016c68(sp14);
}
