#include "m2c.h"

M2C_UNK func_02005fc8();          /* extern */
M2C_UNK func_02005fdc();          /* extern */
M2C_UNK func_02006010();                   /* extern */
M2C_UNK func_020065bc();          /* extern */
M2C_UNK func_020079d8();                   /* extern */
M2C_UNK func_0200da10();                      /* extern */
M2C_UNK func_02082b04(); /* extern */
M2C_UNK func_02084cc0();          /* extern */
M2C_UNK func_02087104();                   /* extern */
M2C_UNK func_0208a778(); /* extern */
M2C_UNK func_0208a7c0(); /* extern */
M2C_UNK func_0208a7d8();             /* extern */
M2C_UNK func_0208a888();            /* extern */
M2C_UNK func_0208f394(); /* extern */
M2C_UNK func_02098afc(); /* extern */
M2C_UNK func_02099044();                       /* extern */
M2C_UNK func_020992a0();                       /* extern */
M2C_UNK func_020bddc0();                   /* extern */
M2C_UNK func_020c0bf4(); /* extern */
extern M2C_UNK data_02100e74;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02107b98;
extern M2C_UNK data_0210ac48;
extern M2C_UNK data_0210f110;
extern s16 data_02113694;

s32 func_0200d0e4(void *arg0) {
    s32 spC[4];

    func_020079d8(&data_02100ee8);
    func_020065bc(&data_02100ee8, 0);
    data_02113694 = 0;
    func_0208f394(&data_0210ac48, 0xE, 0, 0, 0);
    func_020992a0(&data_02113694);
    func_02099044(&data_02113694);
    func_02098afc(&data_02107b98, 2, 1);
    M2C_FIELD(arg0, s16 *, 0xC)  = 0;
    M2C_FIELD(arg0, s16 *, 0xE)  = 0;
    M2C_FIELD(arg0, s16 *, 0xA)  = 0;
    M2C_FIELD(arg0, s8 *, 0x10)  = 0;
    M2C_FIELD(arg0, s8 *, 0x184) = 0;
    M2C_FIELD(arg0, s8 *, 0x183) = 1;
    func_02006010(&data_02100e74);
    func_0208a778(arg0 + 0x14, 0, 0, 0);
    func_0208a7c0(arg0 + 0x14, 0, 0, 0xFF, 0xBF);
    func_0208a7d8(arg0 + 0x14, 0);
    func_0208a888(arg0 + 0x14, 0x3DCCCCCD, 0x42700000);
    func_020bddc0(spC);
    func_020c0bf4(0x04000020, spC, 0, 0, 0, 0);
    func_020c0bf4(0x04000030, spC, 0, 0, 0, 0);
    func_020c0bf4(0x04001020, spC, 0, 0, 0, 0);
    func_020c0bf4(0x04001030, spC, 0, 0, 0, 0);
    func_02087104(&data_02101a58);
    func_02005fdc(&data_02100e74, 0);
    func_02005fc8(&data_02100e74, 2);
    func_02005fc8(&data_02100e74, 1);
    func_02084cc0(&data_02101a58, 6);
    func_02084cc0(&data_02101a58, 7);
    func_02087104(&data_02101a58);
    func_0200da10(arg0);
    func_02082b04(&data_0210f110, 0, 0x3F, 2, -0x3E800000, 1, 0);
    func_02082b04(&data_0210f110, 1, 0x3F, 2, -0x3E800000, 1, 0);
    return 1;
}
