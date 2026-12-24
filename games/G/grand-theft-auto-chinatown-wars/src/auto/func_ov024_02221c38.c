/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8454();
void func_020a8444();
void func_020a3b24();
void func_ov024_02220cc4();
s32 func_ov024_02221ce8();
s32 func_ov024_02221ce0();
void func_020ad8fc();
void func_020b4680();
void func_01fff558();
s32 func_020a1988();
void func_020a2244();
void func_02002a58();
extern M2C_UNK data_021ebfe1;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov024_022265a0;

void func_ov024_02221c38(void *arg0) {
    s32 sp4[2];
    s32 temp_r1;
    s32 temp_r4;
    s32 var_r5;

    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_020a3b24(0, 0);
    func_ov024_02220cc4(arg0 + 0x2C);
    func_ov024_02220cc4(arg0 + 0x78);
    var_r5 = 0;
    if (func_ov024_02221ce8(arg0 + 0xC4) > 0) {
        temp_r4 = arg0 + 0xC4;
        do {
            func_ov024_02220cc4(func_ov024_02221ce0(temp_r4, var_r5));
            var_r5 += 1;
        } while (var_r5 < func_ov024_02221ce8(temp_r4));
    }
    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x40);
    if (temp_r1 > 0) {
        func_020ad8fc(&data_021ec67c, temp_r1);
        func_020b4680(&data_021ebfe1, M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x40));
    }
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov024_022265a0));
    func_020a2244(func_020a1988(0), 0xF, sp4, 1, 0);
    func_02002a58(sp4);
}
