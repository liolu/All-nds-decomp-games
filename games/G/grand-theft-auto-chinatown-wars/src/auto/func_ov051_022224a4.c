/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020170a4();                         /* extern */
M2C_UNK func_020a3a94(); /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_ov051_02222558();                /* extern */
M2C_UNK func_ov051_0222256c();                /* extern */
extern M2C_UNK data_ov051_0222e700;
extern M2C_UNK data_ov051_0222e708;
extern M2C_UNK data_ov051_0222e710;
extern M2C_UNK data_ov051_0222e718;
extern M2C_UNK data_ov051_0222e8f4;

void func_ov051_022224a4(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020170a4(1);
    M2C_FIELD(arg0, s32 *, 0x6C) = func_020af6c4(arg0, &data_ov051_0222e8f4, 1);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov051_0222e718));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x6C), 0, sp18);
    func_02002a58(sp18);
    func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov051_0222e710));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x6C), 1, sp10);
    func_02002a58(sp10);
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov051_0222e708));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x6C), 0x1B, sp8);
    func_02002a58(sp8);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov051_0222e700));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x6C), 0x1C, sp0);
    func_02002a58(sp0);
    func_ov051_02222558(arg0);
    func_ov051_0222256c(arg0);
}
