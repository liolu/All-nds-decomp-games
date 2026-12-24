/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
s32 func_020a1590();            /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov089_022220a8(); /* extern */
M2C_UNK func_ov089_022221ac();                /* extern */
M2C_UNK func_ov089_0222227c();           /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov089_0222a1a8;

void func_ov089_02221fbc(void *arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 temp_r1;

    func_020af454();
    func_020a6cf8(sp24, arg0 + 0x1C);
    func_020a6cf8(sp18, &data_021ec67c);
    func_ov089_022220a8(sp14, sp24, sp18);
    func_02001970(sp10, 0x28000);
    if (func_020a1590(sp14, sp10) != 0) {
        func_ov089_0222227c(arg0, 1);
        return;
    }
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x2C) + 1;
    M2C_FIELD(arg0, s32 *, 0x2C) = temp_r1;
    if (temp_r1 < 0x2C) {
        if (M2C_FIELD(arg0, u8 *, 0x30) != 0) {
            if (temp_r1 == 0x26) {
                func_020a8364(&data_021ec7a8, 0x4D0, 0, 0xD2, 1, 1, 1, 1);
            } else if (temp_r1 == 0x20) {
                func_020a8364(&data_021ec7a8, 0x4D1, 0, 0xD2, 1, 1, 1, 1);
            }
        }
        if ((M2C_FIELD(arg0, s32 *, 0x2C) == 0x2B) && (func_02016cd0(arg0 + 0x34) != 0)) {
            func_02016c80(arg0 + 0x34);
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov089_0222a1a8));
        return;
    }
    if (func_02016cd0(arg0 + 0x3C) != 0) {
        func_02016c80(arg0 + 0x3C);
    }
    func_ov089_022221ac(arg0);
}
