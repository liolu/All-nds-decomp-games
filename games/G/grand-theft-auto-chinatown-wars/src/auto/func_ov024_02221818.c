/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_020a77b0();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov024_02226618;

void func_ov024_02221818(void *arg0) {
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x24) = -1;
    if (func_020a6f30(&data_021ec67c) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov024_02226618));
        func_020a77b0(&data_021ec67c, sp0);
        func_02002a58(sp0);
    }
}
