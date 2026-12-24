/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_ov051_02223860();                /* extern */
extern M2C_UNK data_ov051_0222e530;
extern M2C_UNK data_ov051_0222e538;
extern M2C_UNK data_ov051_0222e540;
extern M2C_UNK data_ov051_0222e548;
extern M2C_UNK data_ov051_0222e550;
extern M2C_UNK data_ov051_0222e558;
extern M2C_UNK data_ov051_0222e560;
extern M2C_UNK data_ov051_0222e568;
extern M2C_UNK data_ov051_0222e570;
extern M2C_UNK data_ov051_0222e8dc;

void func_ov051_02223718(void *arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x5C) = func_020af6c4(arg0, &data_ov051_0222e8dc, 0);
    func_020a3a94(sp38, arg0, *(PAIR8 *) (&data_ov051_0222e570));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x5C), 0, sp38);
    func_02002a58(sp38);
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov051_0222e568));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x5C), 1, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov051_0222e560));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x5C), 2, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov051_0222e558));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x5C), 3, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov051_0222e550));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x5C), 4, sp18);
    func_02002a58(sp18);
    func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov051_0222e548));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x5C), 5, sp10);
    func_02002a58(sp10);
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov051_0222e540));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x5C), 0x1B, sp8);
    func_02002a58(sp8);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov051_0222e538));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x5C), 0x1C, sp0);
    func_02002a58(sp0);
    func_ov051_02223860(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e530));
}
