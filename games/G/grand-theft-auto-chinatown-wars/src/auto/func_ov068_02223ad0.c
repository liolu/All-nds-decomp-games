/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_ov068_022239e8();
void func_020b400c();
void func_020a3818();
void func_ov068_02223b4c();
void func_020a2660();
void func_01fff558();
void func_ov068_02223c20();
void func_02002a58();
extern M2C_UNK data_ov068_0222b654;
extern M2C_UNK data_ov068_0222c0d0;
extern M2C_UNK data_ov068_0222c7a0;

void func_ov068_02223ad0(s32 arg0) {
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];

    func_020af454(arg0);
    func_ov068_022239e8(&data_ov068_0222c7a0);
    func_020b400c(sp18, arg0 + 0x34);
    func_020a3818(sp20, &data_ov068_0222b654);
    func_ov068_02223b4c(&data_ov068_0222c7a0, sp18, sp20, 0x5A, 0, 0x1E);
    func_020a2660(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov068_0222c0d0));
    func_ov068_02223c20(&data_ov068_0222c7a0, sp10, 0x12C, 0, -1, 0, 0, 1);
    func_02002a58(sp10);
}
