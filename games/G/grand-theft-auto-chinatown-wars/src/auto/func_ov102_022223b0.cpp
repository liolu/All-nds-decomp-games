/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov102_02222458(...);
void func_020a3818(...);
void func_ov102_02222464(...);
void func_ov102_0222247c(...);
void func_01fff558(...);
void func_ov102_0222252c(...);
void func_02002a58(...);
extern M2C_UNK data_ov102_022279cc;
extern M2C_UNK data_ov102_02227abc;
extern M2C_UNK data_ov102_02227ac8;
extern M2C_UNK data_ov102_02227ad4;
extern M2C_UNK data_ov102_02227ae0;
extern M2C_UNK data_ov102_02228418;
extern M2C_UNK data_ov102_02228980;

void func_ov102_022223b0(s32 arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];

    func_ov102_02222458(&data_ov102_02228980, arg0, arg0 + 0x34);
    func_020a3818(sp48, &data_ov102_022279cc);
    func_ov102_02222464(&data_ov102_02228980, sp48, 0x5A);
    func_020a3818(sp30, &data_ov102_02227ac8);
    func_020a3818(sp3C, &data_ov102_02227abc);
    func_ov102_0222247c(&data_ov102_02228980, sp3C, sp30);
    func_020a3818(sp18, &data_ov102_02227ae0);
    func_020a3818(sp24, &data_ov102_02227ad4);
    func_ov102_0222247c(&data_ov102_02228980, sp24, sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov102_02228418));
    func_ov102_0222252c(&data_ov102_02228980, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
}
}
