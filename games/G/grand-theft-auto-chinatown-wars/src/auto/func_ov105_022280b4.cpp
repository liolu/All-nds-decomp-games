/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a3818(...);
void func_ov105_02227a24(...);
void func_01fff558(...);
void func_ov105_02227a5c(...);
void func_02002a58(...);
void func_ov105_02228278(...);
void func_ov105_02228330(...);
extern M2C_UNK data_ov105_0222bcb4;
extern M2C_UNK data_ov105_0222bcc0;
extern M2C_UNK data_ov105_0222bce4;
extern M2C_UNK data_ov105_0222bd38;
extern M2C_UNK data_ov105_0222bd5c;
extern M2C_UNK data_ov105_0222bd80;
extern M2C_UNK data_ov105_0222be28;
extern M2C_UNK data_ov105_0222be34;
extern M2C_UNK data_ov105_0222be60;
extern M2C_UNK data_ov105_0222c0dc;
extern M2C_UNK data_ov105_0222c124;
extern M2C_UNK data_ov105_0222c148;
extern M2C_UNK data_ov105_0222c16c;
extern M2C_UNK data_ov105_0222c190;
extern M2C_UNK data_ov105_0222c2a4;
extern M2C_UNK data_ov105_0222c720;
extern M2C_UNK data_ov105_0222c728;
extern M2C_UNK data_ov105_0222c8e8;
extern M2C_UNK data_ov105_0222c8f0;
extern M2C_UNK data_ov105_0222c930;
extern M2C_UNK data_ov105_0222cea0;
extern M2C_UNK data_ov105_0222d030;
extern M2C_UNK data_ov105_0222d050;
extern M2C_UNK data_ov105_0222d070;

void func_ov105_022280b4(s32 arg0) {
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];

    func_020a3818(sp84, &data_ov105_0222be34);
    func_ov105_02227a24(arg0 + 0x144C, sp84, 0, 1, 3);
    func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov105_0222c8e8));
    func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov105_0222cea0));
    func_020a3818(sp78, &data_ov105_0222bd80);
    func_ov105_02227a5c(arg0 + 0x144C, &data_ov105_0222d070, sp78, 3, &data_ov105_0222c0dc, &data_ov105_0222bd38,
                        &data_ov105_0222c124, 3, sp40, sp38);
    func_02002a58(sp38);
    func_02002a58(sp40);
    func_020a3818(sp6C, &data_ov105_0222bce4);
    func_ov105_02227a24(arg0 + 0x1558, sp6C, 0, 0, 4);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov105_0222c930));
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov105_0222c720));
    func_020a3818(sp60, &data_ov105_0222bcb4);
    func_ov105_02227a5c(arg0 + 0x1558, &data_ov105_0222d050, sp60, 3, &data_ov105_0222c148, &data_ov105_0222bd5c,
                        &data_ov105_0222c16c, 3, sp30, sp28);
    func_02002a58(sp28);
    func_02002a58(sp30);
    func_020a3818(sp54, &data_ov105_0222be28);
    func_ov105_02227a24(arg0 + 0x1664, sp54, 0, 2, 4);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov105_0222c8f0));
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov105_0222c728));
    func_020a3818(sp48, &data_ov105_0222bcc0);
    func_ov105_02227a5c(arg0 + 0x1664, &data_ov105_0222d030, sp48, 4, &data_ov105_0222c2a4, &data_ov105_0222be60,
                        &data_ov105_0222c190, 3, sp20, sp18);
    func_02002a58(sp18);
    func_02002a58(sp20);
    func_ov105_02228278(arg0);
    func_ov105_02228330(arg0);
}
}
