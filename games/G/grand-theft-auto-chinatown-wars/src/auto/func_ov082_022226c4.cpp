/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af7b8(...);
void func_020af7e4(...);
void func_02016c80(...);
void func_020a3818(...);
void func_ov082_0222287c(...);
void func_020a17e8(...);
void func_020bcdb4(...);
void func_020abc28(...);
void func_02016c68(...);
void func_020acb28(...);
void func_020abd84(...);
void func_020abdb8(...);
void func_ov082_02222908(...);
void func_ov082_02222914(...);
void func_020b400c(...);
s32 func_ov082_0222292c(...);
void func_020a2660(...);
void func_ov082_02222a00(...);
void func_ov082_02222a24(...);
void func_01fff558(...);
void func_ov082_02222a4c(...);
void func_02002a58(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov082_02227c70;
extern M2C_UNK data_ov082_02227c7c;
extern M2C_UNK data_ov082_02227c88;
extern M2C_UNK data_ov082_02227c94;
extern M2C_UNK data_ov082_02227ca0;
extern M2C_UNK data_ov082_02227cac;
extern M2C_UNK data_ov082_02227cb8;
extern M2C_UNK data_ov082_02227ce8;
extern M2C_UNK data_ov082_02227dc0;
extern M2C_UNK data_ov082_02228008;
extern M2C_UNK data_ov082_02228980;

void func_ov082_022226c4(s8 *arg0) {
    s32 sp90[3];
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x94), 0, 0);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x94), 0x16);
    func_02016c80(arg0 + 0x98);
    func_020a3818(sp84, &data_ov082_02227ca0);
    func_020a3818(sp90, &data_ov082_02227c94);
    func_ov082_0222287c(arg0 + 0x8C, sp90, sp84);
    func_020a17e8(arg0 + 0x8C, 0, 0, 1, 0, 0);
    ((VC0 *) (((s8 *) arg0 + 0x8C)))->v();
    func_020bcdb4(sp28, &data_021ebfe9, 6, 1, 0);
    func_020abc28(arg0 + 0x84, sp28);
    func_02016c68(sp28);
    func_020acb28(arg0 + 0x84, 1);
    func_020a3818(sp78, &data_ov082_02227c7c);
    func_020abd84(arg0 + 0x84, sp78, 1);
    func_020abdb8(arg0 + 0x84, 0xB4);
    func_ov082_02222908(&data_ov082_02228980, arg0, arg0 + 0x94);
    func_020a3818(sp6C, &data_ov082_02227c70);
    func_ov082_02222914(&data_ov082_02228980, sp6C, 0xAA);
    func_020b400c(sp20, &data_021ec67c);
    func_020a3818(sp60, &data_ov082_02227dc0);
    func_ov082_0222292c(&data_ov082_02228980, sp20, sp60, 5, 1, 0x1E);
    func_020a2660(sp20);
    func_020a3818(sp48, &data_ov082_02227cb8);
    func_020a3818(sp54, &data_ov082_02227cac);
    func_ov082_02222a00(&data_ov082_02228980, sp54, sp48);
    func_020b400c(sp18, arg0 + 0x84);
    func_020a3818(sp30, &data_ov082_02227ce8);
    func_020a3818(sp3C, &data_ov082_02227c88);
    func_ov082_02222a24(&data_ov082_02228980, func_ov082_0222292c(&data_ov082_02228980, sp18, sp3C, 0xC3, 0, 0x1E), sp30, 0xB4,
                        1);
    func_020a2660(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov082_02228008));
    func_ov082_02222a4c(&data_ov082_02228980, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
}
}
