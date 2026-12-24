/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020a7770(); /* extern */
M2C_UNK func_020adaa8();         /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov094_02226348;

void func_ov094_02223488(void *arg0) {
    s32 sp0[2];

    func_020af454();
    if (M2C_FIELD(arg0, u8 *, 0x34) == 0) {
        M2C_FIELD(arg0, u8 *, 0x34) = 1U;
    } else {
        func_020adaa8(&data_021ec67c, 0, 0);
        func_02016c80(arg0 + 0x1C);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov094_02226348));
    func_020a7770(&data_021ec67c, arg0 + 0x2C, sp0);
    func_02002a58(sp0);
}
