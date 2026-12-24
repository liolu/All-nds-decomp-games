/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a6c10();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bd22c(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov023_02226520;

void func_ov023_02221230(void *arg0) {
    s32 sp20[3];
    s32 sp18[2];

    func_020bd22c(sp18, &data_021ebfe9, 1, 0);
    func_020a68dc(arg0 + 0x2C, sp18);
    func_020a6c10(sp18);
    func_020a6cf8(sp20, &data_021ec67c);
    func_020a6d30(arg0 + 0x2C, sp20, 0, 0);
    func_020a7004(arg0 + 0x2C, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    func_020a719c(arg0 + 0x2C, 1);
    M2C_FIELD(arg0, s8 *, 0x28)  = 1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) - 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov023_02226520));
}
