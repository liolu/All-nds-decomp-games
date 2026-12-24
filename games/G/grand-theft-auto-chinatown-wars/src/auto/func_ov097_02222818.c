/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov097_022228b0();
void func_020a3818();
void func_ov097_022228bc();
void func_020b400c();
s32 func_ov097_022228d4();
void func_020a2660();
void func_01fff558();
void func_ov097_022229a8();
void func_02002a58();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov097_0222f314;
extern M2C_UNK data_ov097_0222f41c;
extern M2C_UNK data_ov097_02230c70;
extern M2C_UNK data_ov097_02231400;

void func_ov097_02222818(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];

    func_ov097_022228b0(&data_ov097_02231400, arg0, arg0 + 0x54);
    func_020a3818(sp2C, &data_ov097_0222f314);
    func_ov097_022228bc(&data_ov097_02231400, sp2C, 0x122);
    func_020b400c(sp18, &data_021ec67c);
    func_020a3818(sp20, &data_ov097_0222f41c);
    func_ov097_022228d4(&data_ov097_02231400, sp18, sp20, 0xB4, 0, 0x1E);
    func_020a2660(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov097_02230c70));
    func_ov097_022229a8(&data_ov097_02231400, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
}
