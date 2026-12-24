/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
void func_01fff558();
void func_020a76a8();
void func_02002a58();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov082_022283c0;

void func_ov082_02223ae4(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];

    func_020bcfa0(sp10, &data_021ebfe9, arg0 + 0x1C, 0, 1, 0);
    func_020b785c(arg0 + 0x34, sp10);
    func_02016c74(sp10);
    func_020a6d30(arg0 + 0x34, arg0 + 0x24, 0, 0);
    func_020b40d4(arg0 + 0x34, M2C_FIELD(arg0, s32 *, 0x30));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov082_022283c0));
    func_020a76a8(arg0 + 0x34, sp8);
    func_02002a58(sp8);
}
