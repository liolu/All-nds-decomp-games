/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020170a4();                         /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020abc28();                    /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_ov049_02221ad4();                /* extern */
extern M2C_UNK data_ov049_02222368;
extern M2C_UNK data_ov049_02222440;
extern M2C_UNK data_ov049_02222448;
extern M2C_UNK data_ov049_02222450;
extern M2C_UNK data_ov049_02222460;

void func_ov049_022219cc(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020170a4(1);
    func_02016cbc(arg0 + 0x38, arg3);
    func_02016cbc(arg0 + 0x40, arg4);
    func_02016cbc(arg0 + 0x48, arg5);
    func_02016cbc(arg0 + 0x54, arg6);
    func_020abc28(arg0 + 0x5C, arg2);
    M2C_FIELD(arg0, s32 *, 0x64) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = -1;
    if (M2C_FIELD(arg0, s32 *, 0x64) == 0) {
        M2C_FIELD(arg0, s32 *, 0x34) = 0x4C0;
        M2C_FIELD(arg0, s32 *, 0x50) = func_020af6c4(arg0, &data_ov049_02222460, 1);
        func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov049_02222368));
        func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x50), 0, sp18);
        func_02002a58(sp18);
        func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov049_02222450));
        func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x50), 1, sp10);
        func_02002a58(sp10);
    }
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov049_02222448));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x50), 0x1B, sp8);
    func_02002a58(sp8);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov049_02222440));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x50), 0x1C, sp0);
    func_02002a58(sp0);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x50), 0, 0);
    func_ov049_02221ad4(arg0);
}
