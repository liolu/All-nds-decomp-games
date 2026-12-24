/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a22a0();          /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
extern M2C_UNK data_ov051_0222e690;
extern M2C_UNK data_ov051_0222e698;
extern M2C_UNK data_ov051_0222e6a0;
extern M2C_UNK data_ov051_0222e6a8;
extern M2C_UNK data_ov051_0222e6b0;
extern M2C_UNK data_ov051_0222e6b8;
extern M2C_UNK data_ov051_0222e994;

void func_ov051_022228d4(void *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x9C) = func_020af6c4(arg0, &data_ov051_0222e994, 0);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov051_0222e6b8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x9C), 0, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov051_0222e6b0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x9C), 1, sp18);
    func_02002a58(sp18);
    func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov051_0222e6a8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x9C), 2, sp10);
    func_02002a58(sp10);
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov051_0222e6a0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x9C), 0x1B, sp8);
    func_02002a58(sp8);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov051_0222e698));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x9C), 0x1C, sp0);
    func_02002a58(sp0);
    func_020a22a0(func_020a1988(0), 0xF, 0, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e690));
}
