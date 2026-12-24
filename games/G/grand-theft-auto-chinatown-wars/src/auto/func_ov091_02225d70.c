/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a723c();                    /* extern */
M2C_UNK func_020a7564();              /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020ad208();                    /* extern */
M2C_UNK func_020ad218();                    /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b4538();   /* extern */
M2C_UNK func_020bcdb4(); /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov091_02226ddc;
extern M2C_UNK data_ov091_02226e00;
extern M2C_UNK data_ov091_02227750;

void func_ov091_02225d70(void *arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];

    func_020bcdb4(sp20, &data_021ebfe9, 6, 0xD, 0);
    func_020abc28(arg0 + 0x20, sp20);
    func_02016c68(sp20);
    func_020ad218(arg0 + 0x20, 0x96);
    func_020ad208(arg0 + 0x20, 0x64);
    func_020a3818(sp34, &data_ov091_02226e00);
    func_020abd84(arg0 + 0x20, sp34, 1);
    func_020a3818(sp28, &data_ov091_02226ddc);
    func_020a7564(arg0 + 0x20, sp28);
    func_020a723c(arg0 + 0x20, 1);
    func_020a7004(arg0 + 0x20, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_020abc14(sp18, arg0 + 0x20);
    func_020b4538(&data_021ebfe8, sp18, 0);
    func_02016c68(sp18);
    M2C_FIELD(arg0, s8 *, 0x1C) = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov091_02227750));
}
