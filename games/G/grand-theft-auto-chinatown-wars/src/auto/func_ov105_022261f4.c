/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001ff8();           /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020ac070();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov105_02226270(); /* extern */
M2C_UNK func_ov105_02226280(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov105_0222c878;
extern M2C_UNK data_ov105_0222ca98;

void func_ov105_022261f4(void *arg0) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x28) = 1;
    func_020a8444(&data_021ec7a8);
    func_020ac070(&data_021ec67c, 9);
    func_02001ff8(sp10, arg0 + 0x40);
    func_ov105_02226270(arg0 + 0x5C, sp10, M2C_FIELD(arg0, s32 *, 0x4C));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov105_0222ca98));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov105_0222c878));
    func_ov105_02226280(arg0 + 0x5C, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
}
