/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a71f4();                    /* extern */
M2C_UNK func_020a723c();                    /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abdb8();                    /* extern */
M2C_UNK func_020ac7d0();               /* extern */
M2C_UNK func_020acb28();                    /* extern */
M2C_UNK func_020ad0b8();               /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bceb8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov051_0222d744;
extern M2C_UNK data_ov051_0222dd10;

void func_ov051_022279a4(void *arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020bceb8(sp0, &data_021ebfe9, 6, 0);
    func_020abc28(arg0 + 0x3C, sp0);
    func_02016c68(sp0);
    func_020acb28(arg0 + 0x3C, 1);
    func_020ad0b8(arg0 + 0x3C, 0x3F, 0x3F);
    func_020a3818(sp8, &data_ov051_0222d744);
    func_020abd84(arg0 + 0x3C, sp8, 1);
    func_020abdb8(arg0 + 0x3C, 0x10E);
    func_020ac7d0(arg0 + 0x3C, 0x100000, 0);
    func_020a71f4(arg0 + 0x3C, 0);
    func_020a723c(arg0 + 0x3C, 1);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D)  = 0;
    M2C_FIELD(arg0, s8 *, 0x1C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x1E)  = 0;
    M2C_FIELD(arg0, s8 *, 0x1F)  = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222dd10));
}
