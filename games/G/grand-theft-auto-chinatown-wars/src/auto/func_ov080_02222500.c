/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_01fff558();
void func_ov080_02221210();
void func_02002a58();
extern M2C_UNK data_ov080_02229458;
extern M2C_UNK data_ov080_02229450;
extern M2C_UNK data_ov080_02229904;

void func_ov080_02222500(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];

    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov080_02229458));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov080_02229450));
    func_ov080_02221210(&data_ov080_02229904, sp10, sp8, 1, 1, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
