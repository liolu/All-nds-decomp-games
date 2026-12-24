/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af7b8();
void func_020af7e4();
void func_ov080_02221f60();
void func_020a3818();
void func_ov080_02221f6c();
void func_020b400c();
void func_ov080_02221f84();
void func_020a2660();
void func_ov080_02222058();
void func_01fff558();
void func_ov080_02222108();
void func_02002a58();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov080_02228ae4;
extern M2C_UNK data_ov080_02228c94;
extern M2C_UNK data_ov080_02228cac;
extern M2C_UNK data_ov080_02228cc4;
extern M2C_UNK data_ov080_02228cd0;
extern M2C_UNK data_ov080_022294d8;
extern M2C_UNK data_ov080_02229940;

void func_ov080_02221e5c(void *arg0) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0xB4), 0, 0);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0xB4), 0x16);
    func_ov080_02221f60(&data_ov080_02229940, arg0, arg0 + 0xB4);
    func_020a3818(sp58, &data_ov080_02228c94);
    func_ov080_02221f6c(&data_ov080_02229940, sp58, 0x64);
    func_020b400c(sp20, &data_021ec67c);
    func_020a3818(sp4C, &data_ov080_02228ae4);
    func_ov080_02221f84(&data_ov080_02229940, sp20, sp4C, 0, 1, 0x1E);
    func_020a2660(sp20);
    func_020b400c(sp18, arg0 + 0x34);
    func_020a3818(sp40, &data_ov080_02228cac);
    func_ov080_02221f84(&data_ov080_02229940, sp18, sp40, 0xB4, 1, 0x1E);
    func_020a2660(sp18);
    func_020a3818(sp28, &data_ov080_02228cd0);
    func_020a3818(sp34, &data_ov080_02228cc4);
    func_ov080_02222058(&data_ov080_02229940, sp34, sp28);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov080_022294d8));
    func_ov080_02222108(&data_ov080_02229940, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
}
