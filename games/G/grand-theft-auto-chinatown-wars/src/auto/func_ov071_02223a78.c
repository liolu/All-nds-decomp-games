/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6d30(); /* extern */
M2C_UNK func_020a719c();                 /* extern */
M2C_UNK func_020a723c();                 /* extern */
M2C_UNK func_020a74d8();                      /* extern */
M2C_UNK func_020abc28();                 /* extern */
M2C_UNK func_020abffc();       /* extern */
M2C_UNK func_020ac2f0();                 /* extern */
M2C_UNK func_020ac300();                 /* extern */
M2C_UNK func_020ac32c();            /* extern */
M2C_UNK func_020ac40c();                 /* extern */
M2C_UNK func_020ace88();                 /* extern */
M2C_UNK func_020aced0();                      /* extern */
M2C_UNK func_020ad208();                 /* extern */
M2C_UNK func_020ad218();                 /* extern */
M2C_UNK func_020ad658();                 /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b40d4();                 /* extern */
M2C_UNK func_020b785c();                 /* extern */
M2C_UNK func_020b7b9c();                 /* extern */
M2C_UNK func_020b7bc4();                 /* extern */
M2C_UNK func_020b89f4();                      /* extern */
extern M2C_UNK data_ov071_02225c98;
extern M2C_UNK data_ov071_02226b58;
extern M2C_UNK data_ov071_02226e70;

void func_ov071_02223a78(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0[3];

    func_02016cf0(arg0, &data_ov071_02226e70);
    func_020b785c(arg0 + 0x24, arg1);
    func_020abc28(arg0 + 0x1C, arg2);
    func_020a74d8(arg0 + 0x1C);
    func_020abffc(arg0 + 0x1C, 8, -1, 0);
    func_020ac300(arg0 + 0x1C, 1);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020ac2f0(arg0 + 0x1C, 0x1555);
    func_020ad218(arg0 + 0x1C, 0x3C);
    func_020ad208(arg0 + 0x1C, 0x64);
    func_020a719c(arg0 + 0x1C, 0);
    func_020ac32c(arg0 + 0x1C, 1, 0);
    func_020aced0(arg0 + 0x1C);
    func_020ace88(arg0 + 0x1C, 0xD);
    func_020a723c(arg0 + 0x1C, 1);
    func_020a723c(arg0 + 0x24, 1);
    func_020a3818(sp0, &data_ov071_02225c98);
    func_020a6d30(arg0 + 0x24, sp0, 0, 0);
    func_020b40d4(arg0 + 0x24, 0x5A);
    func_020b7b9c(arg0 + 0x24, 1);
    func_020ad658(arg0 + 0x24, 0x10);
    func_020b7bc4(arg0 + 0x24, 1);
    func_020b89f4(arg0 + 0x24);
    M2C_FIELD(arg0, s32 *, 0x4C) = 2;
    M2C_FIELD(arg0, s8 *, 0x60)  = 0;
    func_020af480(arg0, *(PAIR8 *) (&data_ov071_02226b58));
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
}
