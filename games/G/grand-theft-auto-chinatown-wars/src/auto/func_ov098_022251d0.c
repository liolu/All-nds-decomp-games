/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3a94(); /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov098_0222e508;
extern M2C_UNK data_ov098_0222e510;
extern M2C_UNK data_ov098_0222e518;
extern M2C_UNK data_ov098_0222e520;
extern M2C_UNK data_ov098_0222eaa4;

void func_ov098_022251d0(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov098_0222eaa4, 0);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov098_0222e520));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp18);
    func_02002a58(sp18);
    func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov098_0222e518));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp10);
    func_02002a58(sp10);
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov098_0222e510));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp8);
    func_02002a58(sp8);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov098_0222e508));
    func_020b61e8(&data_021ebfe2, 3, sp0);
    func_02002a58(sp0);
}
