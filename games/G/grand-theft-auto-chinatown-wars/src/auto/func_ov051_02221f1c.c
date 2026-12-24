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
M2C_UNK func_ov051_02222020();                /* extern */
extern M2C_UNK data_ov051_0222e738;
extern M2C_UNK data_ov051_0222e740;
extern M2C_UNK data_ov051_0222e748;
extern M2C_UNK data_ov051_0222e750;
extern M2C_UNK data_ov051_0222e758;
extern M2C_UNK data_ov051_0222e760;
extern M2C_UNK data_ov051_0222e768;
extern M2C_UNK data_ov051_0222e9b0;

void func_ov051_02221f1c(void *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x44) = func_020af6c4(arg0, &data_ov051_0222e9b0, 0);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov051_0222e768));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x44), 0, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov051_0222e760));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x44), 1, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov051_0222e758));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x44), 2, sp18);
    func_02002a58(sp18);
    func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov051_0222e750));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x44), 3, sp10);
    func_02002a58(sp10);
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov051_0222e748));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x44), 0x1B, sp8);
    func_02002a58(sp8);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov051_0222e740));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x44), 0x1C, sp0);
    func_02002a58(sp0);
    func_ov051_02222020(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e738));
}
