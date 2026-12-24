/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3a94();    /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();          /* extern */
s32 func_020af6c4();             /* extern */
M2C_UNK func_020af7a4();    /* extern */
M2C_UNK func_020b8618();              /* extern */
s32 *func_ov059_02222bc0();                 /* extern */
M2C_UNK func_ov059_02224ee0();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov059_02229980;
extern M2C_UNK data_ov059_02229988;
extern M2C_UNK data_ov059_02229990;
extern M2C_UNK data_ov059_02229998;
extern M2C_UNK data_ov059_022299a0;
extern M2C_UNK data_ov059_022299a8;
extern M2C_UNK data_ov059_022299b0;
extern M2C_UNK data_ov059_02229d00;

void func_ov059_02224d48(s32 arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 *temp_r5;
    s32 temp_r5_2;

    func_020a2e2c(1, 0);
    temp_r5  = func_ov059_02222bc0(arg0 + 0x2B8, 0);
    *temp_r5 = func_020af6c4(arg0, &data_ov059_02229d00, 0x46);
    func_020a3a94(sp38, arg0, *(PAIR8 *) (&data_ov059_022299b0));
    func_020af7a4(arg0, *func_ov059_02222bc0(arg0 + 0x2B8, 0), 0, sp38);
    func_02002a58(sp38);
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov059_022299a8));
    func_020af7a4(arg0, *func_ov059_02222bc0(arg0 + 0x2B8, 0), 7, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov059_022299a0));
    func_020af7a4(arg0, *func_ov059_02222bc0(arg0 + 0x2B8, 0), 1, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov059_02229998));
    func_020af7a4(arg0, *func_ov059_02222bc0(arg0 + 0x2B8, 0), 2, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov059_02229990));
    func_020af7a4(arg0, *func_ov059_02222bc0(arg0 + 0x2B8, 0), 0x1B, sp18);
    func_02002a58(sp18);
    func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov059_02229988));
    func_020af7a4(arg0, *func_ov059_02222bc0(arg0 + 0x2B8, 0), 0x1C, sp10);
    func_02002a58(sp10);
    func_020abcc4(sp8, &data_021ec67c);
    temp_r5_2 = func_020a74d8(sp8);
    func_02016c74(sp8);
    if (temp_r5_2 != 0) {
        func_020abcc4(sp0, &data_021ec67c);
        func_020b8618(sp0, 1);
        func_02016c74(sp0);
    }
    func_ov059_02224ee0(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov059_02229980));
}
