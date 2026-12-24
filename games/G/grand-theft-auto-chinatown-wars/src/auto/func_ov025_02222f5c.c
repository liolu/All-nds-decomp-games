/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020170a4();
void func_02016cbc();
s32 func_020af6c4();
void func_020a3a94();
void func_020af7a4();
void func_02002a58();
void func_020af7b8();
void func_01fff558();
void func_ov025_022230d4();
extern M2C_UNK data_ov025_02225048;
extern M2C_UNK data_ov025_02225320;
extern M2C_UNK data_ov025_02225328;
extern M2C_UNK data_ov025_02225330;
extern M2C_UNK data_ov025_02225338;
extern M2C_UNK data_ov025_02225340;
extern M2C_UNK data_ov025_022253c8;
extern M2C_UNK data_ov025_022253dc;
extern M2C_UNK data_ov025_022253f0;
extern M2C_UNK data_ov025_02225404;
extern M2C_UNK data_ov025_02225418;
extern M2C_UNK data_ov025_02225718;

void func_ov025_02222f5c(void *arg0, s32 arg1, s32 arg2, u32 arg3, s32 arg4) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_020170a4(1);
    func_02016cbc(arg0 + 0x38, arg1);
    func_02016cbc(arg0 + 0x40, arg2);
    M2C_FIELD(arg0, s32 *, 0x48) = arg4;
    switch (arg3) {
        case 0:
            M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov025_02225418, 0);
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov025_02225404, 0);
            break;
        case 2:
            M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov025_022253f0, 0);
            break;
        case 3:
            M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov025_022253dc, 0);
            break;
        case 4:
            M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov025_022253c8, 0);
            break;
    }
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov025_02225048));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov025_02225340));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov025_02225338));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov025_02225330));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp18);
    func_02002a58(sp18);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov025_02225328));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov025_02225320));
    func_ov025_022230d4(&data_ov025_02225718, sp10, sp8, 0, 1, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
