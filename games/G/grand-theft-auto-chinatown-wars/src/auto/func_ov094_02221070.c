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
void func_ov094_02220ee0();
extern M2C_UNK data_ov094_02226100;
extern M2C_UNK data_ov094_02226138;
extern M2C_UNK data_ov094_022261a8;
extern M2C_UNK data_ov094_02226280;
extern M2C_UNK data_ov094_02226288;
extern M2C_UNK data_ov094_02226430;
extern M2C_UNK data_ov094_02226628;
extern M2C_UNK data_ov094_022269f8;

void func_ov094_02221070(s32 arg0) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_020170a4(1);
    M2C_FIELD(arg0, s32 *, 0x50) = func_020af6c4(arg0, &data_ov094_02226628, 1);
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov094_02226430));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x50), 0, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov094_02226280));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x50), 0x1B, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov094_022261a8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x50), 0x1C, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov094_02226138));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x50), 0x1D, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov094_02226100));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov094_02226288));
    func_ov094_02220ee0(&data_ov094_022269f8, sp10, sp8, 1, 1, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
