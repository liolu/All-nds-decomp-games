/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454(...);
void func_01fff558(...);
void func_020a3818(...);
void func_020176d0(...);
void func_02002a58(...);
extern M2C_UNK data_ov026_022211ec;
extern M2C_UNK data_ov026_0222144c;
extern M2C_UNK data_ov026_022216b8;

void func_ov026_02220cc0(s32 arg0) {
    s32 sp10[3];
    s32 sp8[2];

    func_020af454(arg0);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov026_022216b8));
    func_020a3818(sp10, (s32) ((M2C_UNK *) ((s8 *) &data_ov026_0222144c + (0xC * M2C_FIELD(arg0, s32 *, 0x1C)))));
    func_020176d0(arg0 + 0x2C, sp10, *((M2C_UNK *) ((s8 *) &data_ov026_022211ec + (M2C_FIELD(arg0, s32 *, 0x1C) * 4))), 1, sp8,
                  1);
    func_02002a58(sp8);
}
}
