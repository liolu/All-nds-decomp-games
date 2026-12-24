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
M2C_UNK func_ov051_02221d48();                /* extern */
extern M2C_UNK data_ov051_0222e7a0;
extern M2C_UNK data_ov051_0222e7a8;
extern M2C_UNK data_ov051_0222e7b0;
extern M2C_UNK data_ov051_0222e7b8;
extern M2C_UNK data_ov051_0222e90c;

void func_ov051_02221c9c(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x84) = func_020af6c4(arg0, &data_ov051_0222e90c, 0);
    func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov051_0222e7b8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x84), 0x1B, sp10);
    func_02002a58(sp10);
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov051_0222e7b0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x84), 0x1C, sp8);
    func_02002a58(sp8);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov051_0222e7a8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x84), 0, sp0);
    func_02002a58(sp0);
    func_ov051_02221d48(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e7a0));
}
