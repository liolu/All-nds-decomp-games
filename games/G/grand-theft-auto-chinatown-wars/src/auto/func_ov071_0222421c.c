/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020b01d8();                    /* extern */
M2C_UNK func_ov071_022242d0();                /* extern */
extern M2C_UNK data_ov071_02226d00;
extern M2C_UNK data_ov071_02226d08;
extern M2C_UNK data_ov071_02226d10;
extern M2C_UNK data_ov071_02226d18;
extern M2C_UNK data_ov071_02226ed4;

void func_ov071_0222421c(void *arg0, s32 arg1, s32 arg2) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_02016cbc(arg0 + 0x80, arg2);
    func_020b01d8(arg0 + 0x58, arg1);
    M2C_FIELD(arg0, s32 *, 0x7C) = func_020af6c4(arg0, &data_ov071_02226ed4, 1);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x7C), 0, 0);
    func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov071_02226d18));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x7C), 0, sp10);
    func_02002a58(sp10);
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov071_02226d10));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x7C), 0x1B, sp8);
    func_02002a58(sp8);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov071_02226d08));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x7C), 0x1C, sp0);
    func_02002a58(sp0);
    func_ov071_022242d0(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov071_02226d00));
}
