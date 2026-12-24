/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020abf44();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov018_02224254();                      /* extern */
M2C_UNK func_ov018_0222439c();                /* extern */
s32 *func_ov018_02224520();              /* extern */
s32 *func_ov018_02224528();              /* extern */
M2C_UNK func_ov018_02224530(); /* extern */
s32 *func_ov018_0222469c();              /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov018_022270f8;

void func_ov018_0222430c(void *arg0) {
    s32 spC[1];
    s32 sp4[2];
    s32 *temp_r4;
    s32 *temp_r6;
    s32 *temp_r7;

    func_ov018_02224254();
    func_ov018_0222439c(arg0);
    func_020abf44(&data_021ec67c, 0);
    temp_r4 = func_ov018_02224520(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x4C));
    temp_r6 = func_ov018_02224528(arg0 + 0x3C, M2C_FIELD(arg0, s32 *, 0x4C));
    temp_r7 = func_ov018_0222469c(arg0 + 0x2C, M2C_FIELD(arg0, s32 *, 0x4C));
    func_02001970(spC, 0x800);
    func_ov018_02224530(arg0 + 0x14C, *temp_r4, *temp_r6, *temp_r7, spC);
    func_02016c80(arg0 + 0x1E8);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov018_022270f8));
    func_020b61e8(&data_021ebfe2, 0xA, sp4);
    func_02002a58(sp4);
}
