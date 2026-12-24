/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a17e8(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020abffc();    /* extern */
M2C_UNK func_020ae080();              /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov051_022293e8();     /* extern */
M2C_UNK func_ov051_0222b3dc();                      /* extern */
M2C_UNK func_ov051_0222b414(); /* extern */
M2C_UNK func_ov051_0222b4f4();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov051_0222d858;
extern M2C_UNK data_ov051_0222d864;
extern M2C_UNK data_ov051_0222e1c8;
extern M2C_UNK data_ov051_0222e1e8;

void func_ov051_0222b2dc(void *arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];

    func_ov051_0222b3dc();
    if (M2C_FIELD(arg0, u8 *, 0x1FA) != 0) {
        func_020abffc(&data_021ec67c, 8, -1, 0);
    }
    func_020a17e8(arg0 + 0x44, 1, 1, 1, 1, 0);
    func_020ae080(&data_021ec67c, 1);
    func_020a854c(&data_021ec7a8, 0x4D3, 0, 0xD2, 0, 1);
    if (M2C_FIELD(arg0, u8 *, 0x1FA) == 1) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e1e8));
        return;
    }
    func_020a8364(&data_021ec7a8, 0x4D9, 0, 0xD2, 0, 1, 1, 1);
    func_020a3818(sp20, &data_ov051_0222d858);
    func_020a3818(sp2C, &data_ov051_0222d864);
    func_ov051_0222b414(arg0 + 0x42C, sp2C, 0x64, sp20);
    func_ov051_022293e8(sp18, arg0 + 0x42C);
    func_020a7004(sp18, 1, 1, 1, 1, 1, 0, 0, 1, 0);
    func_02016cf4(sp18);
    func_ov051_0222b4f4(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e1c8));
}
