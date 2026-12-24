/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3a94(); /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_ov057_02222fcc(); /* extern */
extern M2C_UNK data_ov057_0222a890;
extern M2C_UNK data_ov057_0222a898;
extern M2C_UNK data_ov057_0222a8a0;
extern M2C_UNK data_ov057_0222a8a8;
extern M2C_UNK data_ov057_0222a8b0;
extern M2C_UNK data_ov057_0222ac68;
extern M2C_UNK data_ov057_0222b184;

void func_ov057_02226654(void *arg0, s32 arg1) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_020a2e2c(0, 0);
    func_02016cbc(arg0 + 0x44, arg1);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov057_0222ac68, 0x46);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov057_0222a8b0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov057_0222a8a8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov057_0222a8a0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov057_0222a898));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov057_0222a890));
    func_ov057_02222fcc(&data_ov057_0222b184, sp10, sp8, 1, 0, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
