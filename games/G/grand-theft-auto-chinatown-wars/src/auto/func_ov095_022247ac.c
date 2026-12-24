/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8004();   /* extern */
M2C_UNK func_020aa758();              /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov095_02228d88;

void func_ov095_022247ac(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020aa758(sp8, arg0 + 0x1C);
    func_020a8004(&data_021ec7a8, sp8, 0x1C);
    func_020aa800(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov095_02228d88));
    func_020b61e8(&data_021ebfe2, 4, sp0);
    func_02002a58(sp0);
}
