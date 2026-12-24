/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
u32 func_020a22d8();                                /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a3a94(); /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020af7e4();            /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_ov100_02223da8();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov100_02228788;
extern M2C_UNK data_ov100_02229038;
extern M2C_UNK data_ov100_02229040;
extern M2C_UNK data_ov100_02229048;
extern M2C_UNK data_ov100_02229050;
extern M2C_UNK data_ov100_02229058;
extern M2C_UNK data_ov100_022292f4;

void func_ov100_02224048(void *arg0) {
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov100_022292f4, 0);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov100_02229058));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp18);
    func_02002a58(sp18);
    func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov100_02229050));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp10);
    func_02002a58(sp10);
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov100_02229048));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp8);
    func_02002a58(sp8);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov100_02229040));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp0);
    func_02002a58(sp0);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x15);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020bde44(&data_021ebfe9, 0, 0);
    func_020a1988(0);
    if (func_020a22d8() < 0x10U) {
        if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
            func_020a3818(sp20, &data_ov100_02228788);
            func_020abd84(&data_021ec67c, sp20, 1);
            func_020abdb8(&data_021ec67c, -0x2D);
            func_020a239c(func_020a1988(0), 0);
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov100_02229038));
        return;
    }
    func_ov100_02223da8(arg0);
}
