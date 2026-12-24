/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a80cc();              /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_ov075_02224728(); /* extern */
M2C_UNK func_ov075_02224944(); /* extern */
M2C_UNK func_ov075_0222498c();     /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov075_02226288;
extern M2C_UNK data_ov075_02226290;

void func_ov075_02224638(void *arg0) {
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];

    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_020a80cc(&data_021ec7a8, 1);
    func_020a854c(&data_021ec7a8, 0x4C6, 0, 0xD2, 0, 1);
    M2C_FIELD(arg0, s8 *, 0x58) = 1;
    func_02001970(sp24, 0x2000);
    func_02001970(sp20, 0x2800);
    func_ov075_02224728(arg0 + 0x454, sp24, sp20);
    func_020a2a3c(sp14, 0, 0);
    func_02001970(sp1C, 0x1800);
    func_ov075_02224944(arg0 + 0x454, 0x4CC, sp1C, sp14);
    func_02002a58(sp14);
    func_020a2a3c(sp14, 0, 0);
    func_02001970(sp10, 0x2000);
    func_ov075_02224944(arg0 + 0x454, 0x4CD, sp10, sp14);
    func_02002a58(sp14);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov075_02226290));
    func_ov075_0222498c(arg0 + 0x454, sp8);
    func_02002a58(sp8);
    func_020af480(arg0, *(PAIR8 *) (&data_ov075_02226288));
}
