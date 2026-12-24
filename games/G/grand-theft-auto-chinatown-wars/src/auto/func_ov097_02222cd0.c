/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a2e2c();
void func_ov097_02222d94();
void func_ov097_022228b0();
void func_020b400c();
void func_020a3818();
void func_ov097_02223068();
void func_020a2660();
void func_01fff558();
void func_ov097_022229a8();
void func_02002a58();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov097_0222f2f0;
extern M2C_UNK data_ov097_0222f308;
extern M2C_UNK data_ov097_02230bf0;
extern M2C_UNK data_ov097_02231400;

void func_ov097_02222cd0(s32 arg0) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a2e2c(0, 0);
    func_ov097_02222d94(arg0);
    func_ov097_022228b0(&data_ov097_02231400, arg0, arg0 + 0x74);
    func_020b400c(sp20, &data_021ec67c);
    func_020a3818(sp40, &data_ov097_0222f308);
    func_020a3818(sp4C, &data_ov097_0222f2f0);
    func_ov097_02223068(&data_ov097_02231400, sp20, sp4C, sp40, 0);
    func_020a2660(sp20);
    func_020b400c(sp18, arg0 + 0x4C);
    func_020a3818(sp28, &data_ov097_0222f2f0);
    func_020a3818(sp34, &data_ov097_0222f308);
    func_ov097_02223068(&data_ov097_02231400, sp18, sp34, sp28, 0);
    func_020a2660(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov097_02230bf0));
    func_ov097_022229a8(&data_ov097_02231400, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
}
