/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cbc();
void func_020a8444();
void func_020a8454();
void func_020a6cf8();
void func_02001c54();
s32 func_020b40f4();
void func_01fff558();
void func_ov090_02220fe4();
void func_02002a58();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov090_02227dc8;
extern M2C_UNK data_ov090_02227dd0;
extern M2C_UNK data_ov090_022282d8;

void func_ov090_022260e0(void *arg0, s32 arg1, s32 arg2) {
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];

    func_02016cbc(arg0 + 0x40, arg1);
    func_02016cbc(arg0 + 0x38, arg2);
    func_020a8444(&data_021ec7a8);
    func_020a8454(&data_021ec7a8);
    func_020a6cf8(sp18, &data_021ec67c);
    func_02001c54(arg0 + 0x60, sp18);
    M2C_FIELD(arg0, s32 *, 0x6C) = func_020b40f4(&data_021ec67c);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov090_02227dd0));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov090_02227dc8));
    func_ov090_02220fe4(&data_ov090_022282d8, sp10, sp8, 1, 1, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
