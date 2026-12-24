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
M2C_UNK func_ov095_02223d08();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov095_022287a0;
extern M2C_UNK data_ov095_02228e38;
extern M2C_UNK data_ov095_02228e40;
extern M2C_UNK data_ov095_02228e48;
extern M2C_UNK data_ov095_02228e50;
extern M2C_UNK data_ov095_02228e58;
extern M2C_UNK data_ov095_02229068;

void func_ov095_02223fb4(void *arg0) {
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x4C) = func_020af6c4(arg0, &data_ov095_02229068, 0);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov095_02228e58));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x4C), 0, sp18);
    func_02002a58(sp18);
    func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov095_02228e50));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x4C), 1, sp10);
    func_02002a58(sp10);
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov095_02228e48));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x4C), 0x1B, sp8);
    func_02002a58(sp8);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov095_02228e40));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x4C), 0x1C, sp0);
    func_02002a58(sp0);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x4C), 0x1C);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x4C), 0, 0);
    func_020a1988(0);
    if (func_020a22d8() < 0x10U) {
        if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
            func_020a3818(sp20, &data_ov095_022287a0);
            func_020abd84(&data_021ec67c, sp20, 1);
            func_020abdb8(&data_021ec67c, 0x28);
            func_020a239c(func_020a1988(0), 0);
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov095_02228e38));
        return;
    }
    func_ov095_02223d08(arg0);
}
