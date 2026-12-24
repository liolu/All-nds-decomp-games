/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a71f4();                 /* extern */
M2C_UNK func_020a723c();                 /* extern */
M2C_UNK func_020abc28();           /* extern */
M2C_UNK func_020abd84();      /* extern */
M2C_UNK func_020abdb8();                 /* extern */
M2C_UNK func_020ac300();                 /* extern */
M2C_UNK func_020ac40c();                 /* extern */
M2C_UNK func_020ac82c();            /* extern */
M2C_UNK func_020acb28();                 /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bcdb4(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov051_0222d81c;
extern M2C_UNK data_ov051_0222db98;

void func_ov051_0222ac70(void *arg0, u8 arg1) {
    s32 spC[3];
    s32 sp4[2];

    M2C_FIELD(arg0, u8 *, 0x1E) = arg1;
    func_020bcdb4(sp4, &data_021ebfe9, 6, 8, 0);
    func_020abc28(arg0 + 0x88, sp4);
    func_02016c68(sp4);
    func_020a3818(spC, &data_ov051_0222d81c);
    func_020abd84(arg0 + 0x88, spC, 1);
    func_020abdb8(arg0 + 0x88, 0x50);
    func_020acb28(arg0 + 0x88, 0);
    func_020a71f4(arg0 + 0x88, 0);
    func_020ac40c(arg0 + 0x88, 0);
    func_020ac300(arg0 + 0x88, 0);
    func_020a723c(arg0 + 0x88, 1);
    func_020ac82c(arg0 + 0x88, 3, 0);
    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D) = 0;
    if (M2C_FIELD(arg0, u8 *, 0x1E) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222db98));
    }
}
