/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001c54();                 /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a719c();                 /* extern */
M2C_UNK func_020a71f4();                 /* extern */
M2C_UNK func_020a723c();                 /* extern */
M2C_UNK func_020abc28();           /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abdb8();                 /* extern */
M2C_UNK func_020abf54();                 /* extern */
M2C_UNK func_020abffc();       /* extern */
M2C_UNK func_020ac2f0();                 /* extern */
M2C_UNK func_020ac40c();                 /* extern */
M2C_UNK func_020acb28();                 /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bceb8(); /* extern */
M2C_UNK func_ov051_02222260(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov051_0222d690;
extern M2C_UNK data_ov051_0222d69c;
extern M2C_UNK data_ov051_0222d6a8;
extern M2C_UNK data_ov051_0222d6b4;
extern M2C_UNK data_ov051_0222d7c8;
extern M2C_UNK data_ov051_0222e140;

void func_ov051_022285e4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    M2C_FIELD(arg0, u8 *, 0x36) = (u8) arg5;
    func_02001c54(arg0 + 0x5C, arg1);
    M2C_FIELD(arg0, s32 *, 0x38) = arg2;
    func_02001c54(arg0 + 0x74, arg3);
    func_02001c54(arg0 + 0x68, arg4);
    func_020bceb8(sp0, &data_021ebfe9, 8, 0);
    func_020abc28(arg0 + 0x54, sp0);
    func_02016c68(sp0);
    func_020acb28(arg0 + 0x54, 1);
    func_020abd84(arg0 + 0x54, arg0 + 0x5C, 1);
    func_020abdb8(arg0 + 0x54, M2C_FIELD(arg0, s32 *, 0x38));
    func_020a719c(arg0 + 0x54, 0);
    func_020a723c(arg0 + 0x54, 1);
    func_020abf54(arg0 + 0x54, 0xB4);
    func_020ac40c(arg0 + 0x54, 0);
    func_020a71f4(arg0 + 0x54, 0);
    M2C_FIELD(arg0, s8 *, 0x35) = 0;
    func_020a3818(sp38, &data_ov051_0222d69c);
    func_020a3818(sp44, &data_ov051_0222d690);
    func_ov051_02222260(arg0 + 0x24, sp44, sp38);
    func_020a3818(sp20, &data_ov051_0222d7c8);
    func_020a3818(sp2C, &data_ov051_0222d690);
    func_ov051_02222260(arg0 + 0x2C, sp2C, sp20);
    func_020a3818(sp8, &data_ov051_0222d6b4);
    func_020a3818(sp14, &data_ov051_0222d6a8);
    func_ov051_02222260(arg0 + 0x1C, sp14, sp8);
    if (M2C_FIELD(arg0, u8 *, 0x36) != 0) {
        func_020abffc(arg0 + 0x54, 5, -1, 0);
        func_020ac2f0(arg0 + 0x54, 0xE39);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e140));
}
