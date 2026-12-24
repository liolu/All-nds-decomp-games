/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b7d30();
void func_020b8618();
void func_020a7004();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020abcc4();
s32 func_020a74d8();
void func_02016c74();
void func_ov078_02228cfc();
void func_01fff558();
void func_020ace18();
void func_02002a58();
extern s32 data_ov078_0222ff28;
extern M2C_UNK data_ov078_02230370;
extern M2C_UNK data_ov078_022313e8;

void func_ov078_02229280(s32 arg0) {
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18;
    s32 temp_r0;
    s32 var_r4_2;
    s32 var_r7;

    sp18   = arg0;
    var_r7 = 0;
    do {
        func_020b7d30((arg0 + 0x5C + var_r7 * 8), 0);
        func_020b8618((arg0 + 0x5C + var_r7 * 8), 0);
        func_020a7004((arg0 + 0x5C + var_r7 * 8), 1, 1, 1, 1, 0, 1, 0, 0, 0);
        func_020a3818(sp2C, ((M2C_UNK *) ((s8 *) &data_ov078_02230370 + var_r7 * 0xC)));
        func_020a6d30((arg0 + 0x5C + var_r7 * 8), sp2C, 0, 0);
        func_020b40d4((arg0 + 0x5C + var_r7 * 8), *((s32 *) ((s8 *) &data_ov078_0222ff28 + var_r7 * 4)));
        var_r7 += 1;
    } while (var_r7 < 3);
    func_020abcc4(sp24, sp18 + 0xB4);
    if (func_020a74d8(sp24) == 0) {
        var_r4_2 = 1;
    } else {
        var_r4_2 = 0;
    }
    func_02016c74(sp24);
    if (var_r4_2 != 0) {
        func_ov078_02228cfc(sp18);
        return;
    }
    func_01fff558(sp1C, sp18, *(PAIR8 *) (&data_ov078_022313e8));
    temp_r0 = sp18 + 0xB4;
    sp18    = temp_r0;
    func_020ace18(temp_r0, sp1C);
    func_02002a58(sp1C);
}
