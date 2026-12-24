/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020b8824();
void func_020a723c();
void func_020a7004();
void func_ov100_02227644();
void func_ov100_02227788();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov100_02228728;
extern M2C_UNK data_ov100_02228c28;

void func_ov100_02227598(s32 arg0) {
    s32 sp20[3];
    s32 sp18[2];

    func_020af454(arg0);
    func_020bcfa0(sp18, &data_021ebfe9, arg0 + 0x8B0, 0, 1, 0);
    func_020b785c(arg0 + 0x50, sp18);
    func_02016c74(sp18);
    func_020a3818(sp20, &data_ov100_02228728);
    func_020a6d30(arg0 + 0x50, sp20, 0, 0);
    func_020b40d4(arg0 + 0x50, 0x10E);
    func_020b8824(arg0 + 0x50, 0x18);
    func_020a723c(arg0 + 0x50, 1);
    func_020a7004(arg0 + 0x50, 0, 0, 1, 0, 0, 1, 0, 0, 0);
    func_ov100_02227644(arg0 + 0x24);
    func_ov100_02227788(arg0 + 0x24);
    func_020af480(arg0, *(PAIR8 *) (&data_ov100_02228c28));
}
