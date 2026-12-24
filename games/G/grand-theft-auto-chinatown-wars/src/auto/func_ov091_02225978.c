/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a24a4();                      /* extern */
M2C_UNK func_020a25b4();           /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020ad9fc();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov091_02223c58();     /* extern */
M2C_UNK func_ov091_02225878();                /* extern */
M2C_UNK func_ov091_02225a50();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov091_02227418;

void func_ov091_02225978(void *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020af454();
    func_020ad9fc(&data_021ec67c, 0xF);
    func_ov091_02225a50(arg0);
    M2C_FIELD(arg0, s32 *, 0x454) = 0;
    M2C_FIELD(arg0, s32 *, 0x480) = 0;
    M2C_FIELD(arg0, s32 *, 0x484) = 0;
    func_020a24a4(arg0 + 0x44C);
    func_020a24a4(arg0 + 0x450);
    func_020b400c(sp20, &data_021ec67c);
    func_020a25b4(arg0 + 0x44C, sp20);
    func_020a2660(sp20);
    func_ov091_02223c58(sp18, arg0 + 0x300);
    func_020b400c(sp10, sp18);
    func_020a25b4(arg0 + 0x44C, sp10);
    func_020a2660(sp10);
    func_02016c68(sp18);
    func_ov091_02225878(arg0);
    func_020a854c(&data_021ec7a8, 0x4C2, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4C6, 0, 0xD2, 0, 1, 1, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov091_02227418));
}
