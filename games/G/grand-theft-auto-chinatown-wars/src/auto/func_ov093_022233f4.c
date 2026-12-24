/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a841c();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020ae17c();                   /* extern */
s32 func_020ae1b0();                       /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_ov093_02223398();      /* extern */
M2C_UNK func_ov093_022234a4();                /* extern */
M2C_UNK func_ov093_022234dc();                      /* extern */
M2C_UNK func_ov093_02223518();         /* extern */
M2C_UNK func_ov093_0222354c();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov093_0222a580;

void func_ov093_022233f4(void *arg0) {
    s32 sp0[2];

    if ((func_020ae1b0(&data_021ec67c) == 3) || (M2C_FIELD(arg0, s32 *, 0x8C) == 5)) {
        func_020af454(arg0);
        func_ov093_022234a4(arg0 + 0x24);
        if (M2C_FIELD(arg0, s32 *, 0x8C) != 5) {
            func_020a841c(&data_021ec7a8);
            func_020a8454(&data_021ec7a8);
            func_020ae17c(&data_021ec67c);
            func_ov093_02223398(arg0 + 0x5C, 1, 1);
        } else {
            func_ov093_02223398(arg0 + 0x5C, 1, 0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x368) != 0) {
            func_ov093_022234dc();
            func_ov093_02223518(M2C_FIELD(arg0, s32 *, 0x368), M2C_FIELD(arg0, s32 *, 0x8C), M2C_FIELD(arg0, s32 *, 0x88));
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a580));
            func_ov093_0222354c(M2C_FIELD(arg0, s32 *, 0x368), sp0);
            func_02002a58(sp0);
        }
    }
}
