/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020170a4();
s32 func_020af6c4();
void func_020a3a94();
void func_020af7a4();
void func_02002a58();
void func_01fff558();
void func_ov063_022216c0();
void func_ov063_022219e8();
void func_ov063_02221c8c();
extern M2C_UNK data_ov063_0222ea88;
extern M2C_UNK data_ov063_0222ea98;
extern M2C_UNK data_ov063_0222eaa0;
extern M2C_UNK data_ov063_0222ead0;
extern M2C_UNK data_ov063_0222eae0;
extern M2C_UNK data_ov063_0222eb38;
extern M2C_UNK data_ov063_0222eb50;
extern M2C_UNK data_ov063_0222f3a8;
extern M2C_UNK data_ov063_0222f3b0;
extern M2C_UNK data_ov063_0222f3b8;
extern M2C_UNK data_ov063_0222f3c0;
extern M2C_UNK data_ov063_0222f408;
extern M2C_UNK data_ov063_0222fad8;

void func_ov063_02221d40(s32 arg0) {
    s32 sp58[2];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_020170a4(1);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov063_0222f408, 0);
    func_020a3a94(sp58, arg0, *(PAIR8 *) (&data_ov063_0222eb38));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp58);
    func_02002a58(sp58);
    func_020a3a94(sp50, arg0, *(PAIR8 *) (&data_ov063_0222ead0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp50);
    func_02002a58(sp50);
    func_020a3a94(sp48, arg0, *(PAIR8 *) (&data_ov063_0222ea98));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 2, sp48);
    func_02002a58(sp48);
    func_020a3a94(sp40, arg0, *(PAIR8 *) (&data_ov063_0222eb50));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 3, sp40);
    func_02002a58(sp40);
    func_020a3a94(sp38, arg0, *(PAIR8 *) (&data_ov063_0222eae0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 4, sp38);
    func_02002a58(sp38);
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov063_0222eaa0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 5, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov063_0222ea88));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov063_0222f3c0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov063_0222f3b8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1D, sp18);
    func_02002a58(sp18);
    if (M2C_FIELD(arg0, u8 *, 0x50) != 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov063_0222f3b0));
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov063_0222f3a8));
        func_ov063_022216c0(&data_ov063_0222fad8, sp10, sp8, 1, 1, 0xF);
        func_02002a58(sp8);
        func_02002a58(sp10);
        return;
    }
    func_ov063_022219e8(arg0);
    func_ov063_02221c8c(arg0);
}
