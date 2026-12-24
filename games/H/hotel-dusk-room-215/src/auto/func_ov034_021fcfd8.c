#include "m2c.h"

M2C_UNK func_020079f4();                   /* extern */
M2C_UNK func_02007a14();          /* extern */
M2C_UNK func_0200b0ac();                   /* extern */
M2C_UNK func_02026518();             /* extern */
s32 func_02026e38();                             /* extern */
M2C_UNK func_02064c94();                      /* extern */
M2C_UNK func_0208115c(); /* extern */
M2C_UNK func_020817d0();          /* extern */
M2C_UNK func_020823b0();          /* extern */
M2C_UNK func_02083420(); /* extern */
M2C_UNK func_02083c54(); /* extern */
M2C_UNK func_02085a54();                   /* extern */
M2C_UNK func_02088f64(); /* extern */
M2C_UNK func_0208a028();          /* extern */
M2C_UNK func_0208a3f4();          /* extern */
M2C_UNK func_0208b518();                      /* extern */
M2C_UNK func_02098600();              /* extern */
M2C_UNK func_0209b534();                      /* extern */
M2C_UNK func_020dbb5c(); /* extern */
M2C_UNK func_ov034_021fccf0();                /* extern */
M2C_UNK func_ov034_021fd40c();                /* extern */
s32 func_ov034_02200d10();                          /* extern */
extern M2C_UNK data_020fd82c;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_02101b44;
extern M2C_UNK data_0210bc08;
extern M2C_UNK data_0211018c;
extern M2C_UNK func_ov034_021fcbb4;

s32 func_ov034_021fcfd8(void *arg0) {
    if (func_ov034_02200d10() != 0) {
        func_02098600(&data_0211018c, func_02026e38(arg0 + 0xC));
    }
    func_ov034_021fccf0(arg0);
    func_02088f64(arg0 + 0xEE8, 0, 0, 0);
    func_02007a14(&data_020fda08, 0x10);
    func_020079f4(&data_020fda08);
    func_ov034_021fd40c(arg0);
    func_02085a54(&data_020fe578);
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0xBF0), 0x10, 8, &func_ov034_021fcbb4);
    M2C_FIELD(arg0, s32 *, 0xBF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xBF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xBF8) = 0;
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0xBFC), 0x10, 8, &func_ov034_021fcbb4);
    M2C_FIELD(arg0, s32 *, 0xBFC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC00) = 0;
    M2C_FIELD(arg0, s32 *, 0xC04) = 0;
    func_0208b518(arg0 + 0xBC4);
    func_02083c54(&data_020fe578, 1, 0x2B, 1, 1);
    func_02083420(&data_020fe578, 1, 0x2B);
    func_0208115c(&data_0210bc08, 0, 0);
    func_02064c94(arg0);
    func_02026518(arg0 + 0xC, -1);
    func_020817d0(&data_0210bc08, 1);
    func_020823b0(&data_0210bc08, 1);
    func_0208a028(&data_02101b44, 0);
    func_0208a028(&data_02101b44, 1);
    func_0208a3f4(&data_02101b44, 1);
    func_0209b534(arg0 + 0xC0C);
    func_0200b0ac(&data_020fd82c);
    return 1;
}
