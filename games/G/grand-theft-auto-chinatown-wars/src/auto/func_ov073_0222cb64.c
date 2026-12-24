/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020a71f4();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abdb8();                    /* extern */
M2C_UNK func_020abf54();                    /* extern */
M2C_UNK func_020ac40c();                    /* extern */
M2C_UNK func_020acb28();                    /* extern */
M2C_UNK func_020ad4fc();                    /* extern */
M2C_UNK func_020ad598();                    /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bcdb4(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov073_0222ffdc;
extern M2C_UNK data_ov073_02231048;

s32 func_ov073_0222cb64(void *arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];

    func_020bcdb4(sp20, &data_021ebfe9, 6, 6, 0);
    func_020abc28(arg0 + 0x1C, sp20);
    func_02016c68(sp20);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020acb28(arg0 + 0x1C, 1);
        func_020ac40c(arg0 + 0x1C, 0);
        func_020abf54(arg0 + 0x1C, 0);
        func_020a71f4(arg0 + 0x1C, 0);
        func_020ad4fc(arg0 + 0x1C, 0);
        func_020ad598(arg0 + 0x1C, 3);
        func_020a7004(arg0 + 0x1C, 1, 1, 1, 1, 1, 1, 1, 1, 0);
        func_020a719c(arg0 + 0x1C, 1);
        func_020a3818(sp34, &data_ov073_0222ffdc);
        func_020abd84(arg0 + 0x1C, sp34, 1);
        func_020abdb8(arg0 + 0x1C, -0xAF);
        func_020a6b2c(sp18, arg0 + 0x1C);
        func_020a7e60(sp28, &data_021ec7a8, sp18, 4, 1);
        func_020aa8d0(arg0 + 0x24, sp28);
        func_020aa800(sp28);
        func_020a6bcc(sp18);
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        func_020af480(arg0, *(PAIR8 *) (&data_ov073_02231048));
        return 1;
    }
    return 0;
}
