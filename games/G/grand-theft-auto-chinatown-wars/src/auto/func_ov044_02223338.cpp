/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov044_022233e4(...);
void func_020b400c(...);
void func_020a3818(...);
void func_ov044_022233f0(...);
void func_020a2660(...);
void func_01fff558(...);
void func_ov044_022234c4(...);
void func_02002a58(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov044_02225274;
extern M2C_UNK data_ov044_02225280;
extern M2C_UNK data_ov044_022256f8;
extern M2C_UNK data_ov044_02225ac0;

void func_ov044_02223338(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_ov044_022233e4(&data_ov044_02225ac0, arg0, arg0 + 0x34);
    func_020b400c(sp20, &data_021ec67c);
    func_020a3818(sp34, &data_ov044_02225274);
    func_ov044_022233f0(&data_ov044_02225ac0, sp20, sp34, 0, 0, 0x1E);
    func_020a2660(sp20);
    func_020b400c(sp18, arg0 + 0x48);
    func_020a3818(sp28, &data_ov044_02225280);
    func_ov044_022233f0(&data_ov044_02225ac0, sp18, sp28, 0xB4, 0, 0x1E);
    func_020a2660(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov044_022256f8));
    func_ov044_022234c4(&data_ov044_02225ac0, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
}
}
