/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1998();               /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6d30(); /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov019_022215a0();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov019_02224b60;
extern M2C_UNK data_ov019_02224ea0;

void func_ov019_02221674(void *arg0) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    if (M2C_FIELD(arg0, u8 *, 0x89) == 0) {
        func_020abcc4(sp8, &data_021ec67c);
        func_020a3818(sp10, &data_ov019_02224b60);
        func_020a6d30(sp8, sp10, 0, 0);
        func_02016c74(sp8);
    }
    func_02016c80(arg0 + 0x24);
    func_020a8454(&data_021ec7a8);
    func_020a1998(func_020a1988(0), 1, 0);
    if (M2C_FIELD(arg0, u8 *, 0x89) == 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov019_02224ea0));
        func_020b61e8(&data_021ebfe2, 0xF, sp0);
        func_02002a58(sp0);
        return;
    }
    func_ov019_022215a0(arg0);
}
