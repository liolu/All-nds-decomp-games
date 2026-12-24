/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001960();              /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6e68();   /* extern */
M2C_UNK func_020a6fc0(); /* extern */
M2C_UNK func_020a6ff0();                      /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b40d4();                 /* extern */
M2C_UNK func_020b4438();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov095_022222b0();     /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov095_02228fb8;
extern M2C_UNK data_ov095_02228fc0;

void func_ov095_02222120(void *arg0) {
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp20[5];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;

    func_02001c44(sp64);
    func_02001c44(sp58);
    func_02002008(sp20, -3);
    func_02002008(&sp20[1], 0);
    func_02001970(&sp14[2], 0x4800);
    func_02001c34(sp40, &sp20[1], sp20, &sp14[2]);
    func_020a6e68(sp4C, arg0 + 0x8C, sp40);
    func_02001c54(sp64, sp4C);
    func_02001960(&sp64[2], arg0 + 0x44);
    func_02001ff8(sp34, sp64);
    func_ov095_022222b0(arg0, sp34);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xB8);
    if ((temp_r0 == 0) || (temp_r0 == 2)) {
        M2C_FIELD(arg0, s32 *, 0xA8) = (s32) (M2C_FIELD(arg0, s32 *, 0xA8) + 2);
        if ((s32) M2C_FIELD(arg0, s32 *, 0xA8) > 0x167) {
            M2C_FIELD(arg0, s32 *, 0xA8) = 0;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0xA8) = (s32) (M2C_FIELD(arg0, s32 *, 0xA8) - 2);
        if ((s32) M2C_FIELD(arg0, s32 *, 0xA8) < 0) {
            M2C_FIELD(arg0, s32 *, 0xA8) = 0x167;
        }
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 0xAC);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xA8);
    if ((temp_r1 == temp_r2) || (temp_r1 == (temp_r2 + 1)) || (temp_r1 == (temp_r2 - 1))) {
        func_020b4438(&data_021ebfe8, M2C_FIELD(arg0, s32 *, 0xB4));
        func_020af480(arg0, *(PAIR8 *) (&data_ov095_02228fc0));
        return;
    }
    if (func_020a74d8(arg0 + 0x8C) != 0) {
        func_020a6ff0(arg0 + 0x8C);
        func_020b40d4(arg0 + 0x8C, M2C_FIELD(arg0, s32 *, 0xA8));
        func_020a6b2c(sp14, arg0 + 0xC0);
        func_02002008(&sp8[2], 0);
        func_02001970(&sp8[1], 0xFFFF9800);
        func_02001970(sp8, 0xB33);
        func_02001c34(&sp20[2], &sp8[2], &sp8[1], sp8);
        func_020a6fc0(arg0 + 0x8C, sp14, &sp20[2], 2);
        func_020a6bcc(sp14);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov095_02228fb8));
        func_020b61e8(&data_021ebfe2, 1, sp0);
        func_02002a58(sp0);
    }
}
