/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016f44();
void func_020a2a3c();
void func_020a3818();
void func_020176d0();
void func_02002a58();
void func_01fff558();
void func_02001970();
void func_020a7674();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov084_0222562c;
extern M2C_UNK data_ov084_0222565c;
extern M2C_UNK data_ov084_02225f60;

void func_ov084_02221114(s32 arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];

    func_02016f44(arg0 + 0x40);
    func_020a2a3c(sp14, 0, 0);
    func_020a3818(sp28, &data_ov084_0222565c);
    func_020176d0(arg0 + 0x40, sp28, 0, 1, sp14, 1);
    func_02002a58(sp14);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov084_02225f60));
    func_020a3818(sp1C, &data_ov084_0222562c);
    func_02001970(sp10, 0x14CC);
    func_020a7674(&data_021ec67c, sp1C, sp10, sp8);
    func_02002a58(sp8);
}
