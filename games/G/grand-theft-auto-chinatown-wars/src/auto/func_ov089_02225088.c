/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cf0();
void func_020a2e2c();
void func_02016cbc();
s32 func_020af6c4();
void func_020a3a94();
void func_020af7a4();
void func_02002a58();
void func_020af7b8();
void func_ov089_022251b4();
void func_ov089_022247ac();
void func_ov089_02225278();
void func_020b400c();
void func_020a3818();
s32 func_ov089_02224d34();
void func_020a2660();
void func_ov089_02225284();
void func_01fff558();
void func_ov089_02224e08();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov089_02229198;
extern M2C_UNK data_ov089_022291bc;
extern M2C_UNK data_ov089_022291ec;
extern M2C_UNK data_ov089_02229e38;
extern M2C_UNK data_ov089_0222a1f8;
extern M2C_UNK data_ov089_0222a2c0;
extern M2C_UNK data_ov089_0222a2f4;
extern M2C_UNK data_ov089_0222a8c0;

void func_ov089_02225088(s32 arg0, s32 arg1) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_02016cf0(arg0, &data_ov089_0222a2c0);
    func_020a2e2c(1, 0);
    func_02016cbc(arg0 + 0x44, arg1);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov089_0222a2f4, 1);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov089_0222a1f8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1A, sp28);
    func_02002a58(sp28);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_ov089_022251b4(arg0);
    func_ov089_022247ac(&data_ov089_0222a8c0);
    func_ov089_02225278(&data_ov089_0222a8c0, arg0, arg0 + 0x34);
    func_020b400c(sp20, &data_021ec67c);
    func_020a3818(sp48, &data_ov089_02229198);
    func_ov089_02224d34(&data_ov089_0222a8c0, sp20, sp48, 0x55, 0, 0x1E);
    func_020a2660(sp20);
    func_020b400c(sp18, arg0 + 0x3C);
    func_020a3818(sp3C, &data_ov089_022291bc);
    func_ov089_02224d34(&data_ov089_0222a8c0, sp18, sp3C, 0x109, 0, 0x1E);
    func_020a2660(sp18);
    func_020a3818(sp30, &data_ov089_022291ec);
    func_ov089_02225284(&data_ov089_0222a8c0, sp30, 0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov089_02229e38));
    func_ov089_02224e08(&data_ov089_0222a8c0, sp10, 0x12C, 1, 0xA, 0, 0, 1);
    func_02002a58(sp10);
}
