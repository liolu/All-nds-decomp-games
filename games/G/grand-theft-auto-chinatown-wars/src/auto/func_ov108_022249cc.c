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
extern M2C_UNK data_ov108_0222ddf0;
extern M2C_UNK data_ov108_0222ddf8;
extern M2C_UNK data_ov108_0222de00;
extern M2C_UNK data_ov108_0222de08;
extern M2C_UNK data_ov108_0222de10;
extern M2C_UNK data_ov108_0222de18;
extern M2C_UNK data_ov108_0222de20;
extern M2C_UNK data_ov108_0222e224;

void func_ov108_022249cc(void *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x4C) = func_020af6c4(arg0, &data_ov108_0222e224, 0);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov108_0222de20));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x4C), 0, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov108_0222de18));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x4C), 1, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov108_0222de10));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x4C), 2, sp18);
    func_02002a58(sp18);
    func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov108_0222de08));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x4C), 3, sp10);
    func_02002a58(sp10);
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov108_0222de00));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x4C), 4, sp8);
    func_02002a58(sp8);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov108_0222ddf8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x4C), 0x1A, sp0);
    func_02002a58(sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov108_0222ddf0));
}
