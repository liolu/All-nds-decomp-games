/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02002008();
void func_020b7f50();
void func_020b7d30();
void func_01fff558();
void func_020a7674();
void func_02002a58();
extern M2C_UNK data_ov019_02224e60;

void func_ov019_02222e5c(void *arg0) {
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    func_02002008(sp18, 1);
    func_02002008(sp1C, 0x28);
    func_020b7f50(arg0 + 0x1C, arg0 + 0x40, 1, 0, 0, sp1C, sp18);
    func_020b7d30(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x4C));
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov019_02224e60));
    func_02002008(sp14, 3);
    func_020a7674(arg0 + 0x1C, arg0 + 0x40, sp14, spC);
    func_02002a58(spC);
}
