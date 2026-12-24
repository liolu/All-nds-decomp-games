/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a4e24();                   /* extern */
M2C_UNK func_020a7298();              /* extern */
M2C_UNK func_020ad684();              /* extern */
M2C_UNK func_020ad710();                    /* extern */
M2C_UNK func_020ad9fc();              /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bd448(); /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde58();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_020bf1e4();              /* extern */
M2C_UNK func_020bf9dc();              /* extern */
M2C_UNK func_020bfa7c();              /* extern */
M2C_UNK func_020c1214(); /* extern */
s32 func_ov090_02223f14();                          /* extern */
M2C_UNK func_ov090_02225d28();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov090_02227550;
extern M2C_UNK data_ov090_0222755c;
extern M2C_UNK data_ov090_022279c8;

void func_ov090_02225c14(void *arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];

    func_020c1214(&data_021ebfe9, 0xF, 0x19, 0x19, 0);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020bde74(&data_021ebfe9, 0x32, 0);
    func_020bde58(&data_021ebfe9, 0x32, 0);
    func_020a7298(&data_021ec67c, 1);
    func_020ad9fc(&data_021ec67c, 0x1E);
    func_020bf9dc(&data_021ebfe9, 1);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1e4(&data_021ebfe9, 1);
    func_020bf1c0(&data_021ebfe9, 1, 0, 1, 1);
    func_020a3818(sp28, &data_ov090_0222755c);
    func_020bd448(sp14, &data_021ebfe9, 0x17, sp28, 3, -1, 0);
    func_020ad684(arg0 + 0x170, sp14);
    func_020a4e24(sp14);
    func_020ad710(arg0 + 0x170, 0);
    func_020a3818(sp1C, &data_ov090_02227550);
    func_020bd448(spC, &data_021ebfe9, 2, sp1C, 0x64, -1, 0);
    func_020ad684(arg0 + 0x178, spC);
    func_020a4e24(spC);
    M2C_FIELD(arg0, s32 *, 0x16C) = (s32) (func_ov090_02223f14() + 0xE10);
    func_ov090_02225d28(arg0 + 0x180);
    func_020af480(arg0, *(PAIR8 *) (&data_ov090_022279c8));
}
