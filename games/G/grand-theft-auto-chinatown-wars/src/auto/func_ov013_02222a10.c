/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020abe24(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7848();           /* extern */
M2C_UNK func_020c0258();        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov013_02228324;
extern M2C_UNK data_ov013_022286b0;
extern M2C_UNK data_ov013_02228ca4;
extern M2C_UNK data_ov013_02228d7c;
extern M2C_UNK data_ov013_02229098;

void func_ov013_02222a10(void *arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 2) {
        func_020a3818(sp1C, (M2C_UNK *) ((s8 *) &data_ov013_02228d7c + (0xC * M2C_FIELD(arg0, s32 *, 0x20))));
        func_020abe24(&data_021ec67c, sp1C, 1, 1);
        func_020abdb8(&data_021ec67c, *((M2C_UNK *) ((s8 *) &data_ov013_022286b0 + (M2C_FIELD(arg0, s32 *, 0x20) * 4))));
    } else {
        func_020a3818(sp10, (M2C_UNK *) ((s8 *) &data_ov013_02228ca4 + (0xC * M2C_FIELD(arg0, s32 *, 0x20))));
        func_020abe24(&data_021ec67c, sp10, 1, 1);
        func_020abdb8(&data_021ec67c, *((M2C_UNK *) ((s8 *) &data_ov013_02228324 + (M2C_FIELD(arg0, s32 *, 0x20) * 4))));
    }
    if (func_020a74d8(arg0 + 0x30) != 0) {
        func_020b7848(sp8, arg0 + 0x30);
        func_020c0258(&data_021ebfe9, sp8);
        func_02016c74(sp8);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov013_02229098));
    func_020b61e8(&data_021ebfe2, 0xF, sp0);
    func_02002a58(sp0);
}
