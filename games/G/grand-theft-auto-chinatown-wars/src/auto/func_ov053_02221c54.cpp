/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov053_02221b94(...);
void func_020b400c(...);
void func_020a3818(...);
s32 func_ov053_02221d0c(...);
void func_ov053_02221ce4(...);
void func_020a2660(...);
void func_01fff558(...);
void func_ov053_02221de0(...);
void func_02002a58(...);
extern M2C_UNK data_ov053_0222616c;
extern M2C_UNK data_ov053_02226208;
extern M2C_UNK data_ov053_02226930;
extern M2C_UNK data_ov053_02226de0;

void func_ov053_02221c54(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];

    func_ov053_02221b94(&data_ov053_02226de0);
    func_020b400c(sp18, arg0 + 0x34);
    func_020a3818(sp20, &data_ov053_02226208);
    func_020a3818(sp2C, &data_ov053_0222616c);
    func_ov053_02221ce4(&data_ov053_02226de0, func_ov053_02221d0c(&data_ov053_02226de0, sp18, sp2C, 0, 0, 0x1E), sp20, 0, 0);
    func_020a2660(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov053_02226930));
    func_ov053_02221de0(&data_ov053_02226de0, sp10, 0x12C, 0, -1, 0, 0, 1);
    func_02002a58(sp10);
}
}
