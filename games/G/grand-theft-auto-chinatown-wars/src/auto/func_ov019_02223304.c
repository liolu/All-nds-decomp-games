/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020170a4();                         /* extern */
M2C_UNK func_020a3a94(); /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020b01d8();                    /* extern */
M2C_UNK func_ov019_02220e2c(); /* extern */
extern M2C_UNK data_ov019_02224f20;
extern M2C_UNK data_ov019_02224f28;
extern M2C_UNK data_ov019_02224f30;
extern M2C_UNK data_ov019_02224f38;
extern M2C_UNK data_ov019_02224ff4;
extern M2C_UNK data_ov019_02225298;

void func_ov019_02223304(void *arg0, s32 arg1, s32 arg2) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_020170a4(1);
    func_02016cbc(arg0 + 0x38, arg1);
    func_020b01d8(arg0 + 0x40, arg2);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov019_02224ff4, 0x46);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov019_02224f38));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov019_02224f30));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp18);
    func_02002a58(sp18);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov019_02224f28));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov019_02224f20));
    func_ov019_02220e2c(&data_ov019_02225298, sp10, sp8, 0, 1, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
