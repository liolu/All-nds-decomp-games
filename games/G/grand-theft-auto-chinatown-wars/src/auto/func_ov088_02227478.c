/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_ov088_022274f8();                   /* extern */
M2C_UNK func_ov088_02227840();                   /* extern */
M2C_UNK func_ov088_02227888();                   /* extern */
M2C_UNK func_ov088_022278e8();        /* extern */
M2C_UNK func_ov088_02227908();        /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov088_0222a8a8;
extern M2C_UNK data_ov088_0222a8b0;

void func_ov088_02227478(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4C6, 0, 0xD2, 1, 1, 1, 1);
    func_ov088_022274f8(arg0);
    func_ov088_02227840(arg0);
    func_ov088_02227888(arg0);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov088_0222a8a8));
    func_ov088_022278e8(arg0 + 0xE80, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov088_0222a8b0));
    func_ov088_02227908(arg0 + 0xE80, sp10);
    func_02002a58(sp10);
}
