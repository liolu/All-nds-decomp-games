/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a8108(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020aa758();              /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020c0458();              /* extern */
s32 func_ov065_0222276c();                  /* extern */
M2C_UNK func_ov065_022231c8();              /* extern */
M2C_UNK func_ov065_022233f4();              /* extern */
M2C_UNK func_ov065_022236c0();                   /* extern */
M2C_UNK func_ov065_02223d64();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov065_02225798;
extern M2C_UNK data_ov065_022257a4;
extern M2C_UNK data_ov065_022259f0;

void func_ov065_02223c6c(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];

    func_020a854c(&data_021ec7a8, 0x4C4, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xD2, 0, 1, 1, 1);
    func_020c0458(&data_021ebfe9, 0);
    func_ov065_02223d64(arg0);
    func_ov065_022231c8(arg0, 0);
    func_ov065_022233f4(arg0, 1);
    func_ov065_022233f4(arg0, 2);
    func_020aa758(sp28, func_ov065_0222276c(arg0 + 0x46C, 1));
    func_020a3818(sp34, &data_ov065_02225798);
    func_020a8108(&data_021ec7a8, sp34, 1, 0x4CF, 7, sp28);
    func_020aa800(sp28);
    func_020aa758(sp10, func_ov065_0222276c(arg0 + 0x46C, 2));
    func_020a3818(sp1C, &data_ov065_022257a4);
    func_020a8108(&data_021ec7a8, sp1C, 1, 0x4D0, 7, sp10);
    func_020aa800(sp10);
    func_ov065_022236c0(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov065_022259f0));
}
