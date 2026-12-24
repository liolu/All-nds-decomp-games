/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov094_022236c4();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov094_02226330;

void func_ov094_02223684(void *arg0) {
    s32 sp0[2];

    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x31) = 1;
    func_ov094_022236c4(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov094_02226330));
    func_020ace18(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
