#include "m2c.h"

M2C_UNK func_02005f1c();          /* extern */
M2C_UNK func_02005f30();          /* extern */
M2C_UNK func_02005f64();                   /* extern */
M2C_UNK func_02006510();          /* extern */
M2C_UNK func_0200792c();                   /* extern */
M2C_UNK func_0200d928();                      /* extern */
M2C_UNK func_02081740(); /* extern */
M2C_UNK func_020838fc();          /* extern */
M2C_UNK func_02085d40();                   /* extern */
M2C_UNK func_020893b4(); /* extern */
M2C_UNK func_020893fc(); /* extern */
M2C_UNK func_02089414();             /* extern */
M2C_UNK func_020894c4();            /* extern */
M2C_UNK func_0208db1c(); /* extern */
M2C_UNK func_02097154(); /* extern */
M2C_UNK func_0209754c();                       /* extern */
M2C_UNK func_020977a8();                       /* extern */
M2C_UNK func_020bc008();                   /* extern */
M2C_UNK func_020bee3c(); /* extern */
extern M2C_UNK data_020fde94;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_02104738;
extern M2C_UNK data_021077c0;
extern M2C_UNK data_0210bc88;
extern s16 data_0211020c;

s32 func_0200d010(void *arg0) {
    s32 spC[4];

    func_0200792c(&data_020fdf08);
    func_02006510(&data_020fdf08, 0);
    data_0211020c = 0;
    func_0208db1c(&data_021077c0, 0xE, 0, 0, 0);
    func_020977a8(&data_0211020c);
    func_0209754c(&data_0211020c);
    func_02097154(&data_02104738, 2, 1);
    M2C_FIELD(arg0, s16 *, 0xC)  = 0;
    M2C_FIELD(arg0, s16 *, 0xE)  = 0;
    M2C_FIELD(arg0, s16 *, 0xA)  = 0;
    M2C_FIELD(arg0, s8 *, 0x10)  = 0;
    M2C_FIELD(arg0, s8 *, 0x183) = 1;
    func_02005f64(&data_020fde94);
    func_020893b4(arg0 + 0x14, 0, 0, 0);
    func_020893fc(arg0 + 0x14, 0, 0, 0xFF, 0xBF);
    func_02089414(arg0 + 0x14, 0);
    func_020894c4(arg0 + 0x14, 0x3DCCCCCD, 0x42700000);
    func_020bc008(spC);
    func_020bee3c(0x04000020, spC, 0, 0, 0, 0);
    func_020bee3c(0x04000030, spC, 0, 0, 0, 0);
    func_020bee3c(0x04001020, spC, 0, 0, 0, 0);
    func_020bee3c(0x04001030, spC, 0, 0, 0, 0);
    func_02085d40(&data_020fea78);
    func_02005f30(&data_020fde94, 0);
    func_02005f1c(&data_020fde94, 2);
    func_02005f1c(&data_020fde94, 1);
    func_020838fc(&data_020fea78, 6);
    func_020838fc(&data_020fea78, 7);
    func_02085d40(&data_020fea78);
    func_0200d928(arg0);
    func_02081740(&data_0210bc88, 0, 0x3F, 2, -0x3E800000, 1, 0);
    func_02081740(&data_0210bc88, 1, 0x3F, 2, -0x3E800000, 1, 0);
    return 1;
}
