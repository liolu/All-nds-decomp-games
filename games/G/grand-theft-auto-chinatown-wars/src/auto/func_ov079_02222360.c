/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020bceb8();
void func_020abc28();
void func_02016c68();
void func_020a3818();
void func_020abd84();
void func_020ac40c();
void func_020abf34();
void func_020a6d30();
void func_020b40d4();
void func_020b7cd4();
void func_020a6f74();
void func_020b7dd0();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern s32 data_ov079_022243d4;
extern M2C_UNK data_ov079_022243e8;
extern M2C_UNK data_ov079_02224430;
extern M2C_UNK data_ov079_0222443c;
extern M2C_UNK data_ov079_02224550;
extern M2C_UNK data_ov079_022248f8;

void func_ov079_02222360(s32 arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 var_r7;

    func_020af454(arg0);
    func_020bcfa0(sp28, &data_021ebfe9, arg0 + 0x4C, 0, 1, 0);
    func_020b785c(arg0 + 0x1C, sp28);
    func_02016c74(sp28);
    func_020bcfa0(sp20, &data_021ebfe9, arg0 + 0x54, 0, 1, 0);
    func_020b785c(arg0 + 0x24, sp20);
    func_02016c74(sp20);
    func_020bceb8(sp18, &data_021ebfe9, 1, 0);
    func_020abc28(arg0 + 0x3C, sp18);
    func_02016c68(sp18);
    func_020a3818(sp54, &data_ov079_022243e8);
    func_020abd84(arg0 + 0x3C, sp54, 1);
    func_020ac40c(arg0 + 0x3C, 0);
    func_020abf34(arg0 + 0x3C, 0);
    func_020a3818(sp48, &data_ov079_02224430);
    func_020a6d30(arg0 + 0x1C, sp48, 0, 0);
    func_020b40d4(arg0 + 0x1C, 0x3C);
    func_020a3818(sp3C, &data_ov079_0222443c);
    func_020a6d30(arg0 + 0x24, sp3C, 0, 0);
    func_020b40d4(arg0 + 0x24, 0x154);
    func_020b7cd4(arg0 + 0x1C, 1);
    func_020b7cd4(arg0 + 0x24, 1);
    func_020a6f74(arg0 + 0x1C, 1);
    func_020a6f74(arg0 + 0x24, 1);
    var_r7 = 0;
    do {
        func_020bcfa0(sp10, &data_021ebfe9, (arg0 + 0x44), 0, 1, 0);
        func_020b785c((arg0 + 0x2C + var_r7 * 8), sp10);
        func_02016c74(sp10);
        func_020a3818(sp30, ((M2C_UNK *) ((s8 *) &data_ov079_02224550 + var_r7 * 0xC)));
        func_020a6d30((arg0 + 0x2C + var_r7 * 8), sp30, 0, 0);
        func_020b40d4((arg0 + 0x2C + var_r7 * 8), *((s32 *) ((s8 *) &data_ov079_022243d4 + var_r7 * 4)));
        func_020b7dd0((arg0 + 0x2C + var_r7 * 8), 1);
        func_020a6f74((arg0 + 0x2C + var_r7 * 8), 1);
        var_r7 += 1;
    } while (var_r7 < 2);
    func_020af480(arg0, *(PAIR8 *) (&data_ov079_022248f8));
}
