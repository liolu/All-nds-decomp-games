/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020ace18();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov022_0222a2e8;
extern M2C_UNK data_ov022_0222a460;

void func_ov022_02227a30(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if ((u32) (M2C_FIELD(arg0, s32 *, 0xBC) - 1) <= 2U) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov022_0222a2e8));
        func_020ace08(&data_021ec67c, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov022_0222a460));
        func_020ace18(&data_021ec67c, sp0);
        func_02002a58(sp0);
    }
}
