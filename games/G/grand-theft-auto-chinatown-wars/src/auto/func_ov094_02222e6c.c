/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a7004();
void func_020b7848();
void func_020ac428();
void func_02016c74();
void func_01fff558();
void func_020ace08();
void func_02002a58();
extern M2C_UNK data_ov094_022263d8;

void func_ov094_02222e6c(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];

    func_020a7004(arg0 + 0x1C, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    func_020a7004(arg0 + 0x24, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    func_020b7848(sp20, arg0 + 0x24);
    func_020ac428(arg0 + 0x1C, sp20, 0, 1, 0, 1, 1);
    func_02016c74(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov094_022263d8));
    func_020ace08(arg0 + 0x1C, sp18);
    func_02002a58(sp18);
}
