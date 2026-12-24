/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov070_0222280c();
void func_020a3818();
void func_ov070_02222818();
void func_020b400c();
s32 func_ov070_02222504();
void func_020a2660();
void func_ov070_02222e44();
void func_01fff558();
void func_ov070_022225d8();
void func_02002a58();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov070_0222eae0;
extern M2C_UNK data_ov070_0222eb64;
extern M2C_UNK data_ov070_0222eb7c;
extern M2C_UNK data_ov070_0222eb88;
extern M2C_UNK data_ov070_0222f950;
extern M2C_UNK data_ov070_02230040;

void func_ov070_02222d64(s32 arg0) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_ov070_0222280c(&data_ov070_02230040, arg0, arg0 + 0x34);
    func_020a3818(sp4C, &data_ov070_0222eae0);
    func_ov070_02222818(&data_ov070_02230040, sp4C, 0);
    func_020b400c(sp20, &data_021ec67c);
    func_020a3818(sp40, &data_ov070_0222eb88);
    func_ov070_02222504(&data_ov070_02230040, sp20, sp40, 0, 0, 0x1E);
    func_020a2660(sp20);
    func_020b400c(sp18, arg0 + 0x40);
    func_020a3818(sp28, &data_ov070_0222eb64);
    func_020a3818(sp34, &data_ov070_0222eb7c);
    func_ov070_02222e44(&data_ov070_02230040, func_ov070_02222504(&data_ov070_02230040, sp18, sp34, 0xB4, 0, 0x1E), sp28, 0x5A,
                        1);
    func_020a2660(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov070_0222f950));
    func_ov070_022225d8(&data_ov070_02230040, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
}
