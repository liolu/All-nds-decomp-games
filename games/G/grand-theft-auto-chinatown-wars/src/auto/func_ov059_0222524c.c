/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3a94(); /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_ov059_02221924(); /* extern */
extern M2C_UNK data_ov059_02229930;
extern M2C_UNK data_ov059_02229938;
extern M2C_UNK data_ov059_02229940;
extern M2C_UNK data_ov059_02229948;
extern M2C_UNK data_ov059_02229950;
extern M2C_UNK data_ov059_02229958;
extern M2C_UNK data_ov059_02229960;
extern M2C_UNK data_ov059_02229ce4;
extern M2C_UNK data_ov059_0222a0c4;

void func_ov059_0222524c(void *arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    M2C_FIELD(arg0, s32 *, 0x3C) = func_020af6c4(arg0, &data_ov059_02229ce4, 0x46);
    func_020a3a94(sp38, arg0, *(PAIR8 *) (&data_ov059_02229960));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0, sp38);
    func_02002a58(sp38);
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov059_02229958));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 1, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov059_02229950));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 2, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov059_02229948));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x1B, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov059_02229940));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x1C, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov059_02229938));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov059_02229930));
    func_ov059_02221924(&data_ov059_0222a0c4, sp10, sp8, 0, 1, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
