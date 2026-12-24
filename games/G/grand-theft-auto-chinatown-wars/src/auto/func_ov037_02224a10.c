/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020b42dc(); /* extern */
extern M2C_UNK data_021ec85c;
extern M2C_UNK data_ov037_02227320;
extern M2C_UNK data_ov037_02227328;

void func_ov037_02224a10(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_02016c80(arg0 + 0x554);
    func_020a3b24(0, 1);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov037_02227328));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov037_02227320));
    func_020b42dc(&data_021ec85c, M2C_FIELD(arg0, s32 *, 0x540), sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
}
