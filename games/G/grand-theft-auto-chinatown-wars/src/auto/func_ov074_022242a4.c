/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020170a4();
s32 func_020af6c4();
void func_020af7d8();
void func_020a3a94();
void func_020af7a4();
void func_02002a58();
void func_01fff558();
void func_ov074_022237f0();
extern M2C_UNK data_ov074_0222ec68;
extern M2C_UNK data_ov074_0222ec70;
extern M2C_UNK data_ov074_0222ec78;
extern M2C_UNK data_ov074_0222ec80;
extern M2C_UNK data_ov074_0222ec88;
extern M2C_UNK data_ov074_0222ec90;
extern M2C_UNK data_ov074_0222ec98;
extern M2C_UNK data_ov074_0222eca0;
extern M2C_UNK data_ov074_0222effc;
extern M2C_UNK data_ov074_0222f5d8;

void func_ov074_022242a4(s32 arg0) {
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_020170a4(1);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov074_0222effc, 0x46);
    func_020af7d8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x31);
    func_020a3a94(sp40, arg0, *(PAIR8 *) (&data_ov074_0222eca0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp40);
    func_02002a58(sp40);
    func_020a3a94(sp38, arg0, *(PAIR8 *) (&data_ov074_0222ec98));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp38);
    func_02002a58(sp38);
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov074_0222ec90));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 6, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov074_0222ec88));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov074_0222ec80));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov074_0222ec78));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1D, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov074_0222ec70));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov074_0222ec68));
    func_ov074_022237f0(&data_ov074_0222f5d8, sp10, sp8, 1, 1, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
