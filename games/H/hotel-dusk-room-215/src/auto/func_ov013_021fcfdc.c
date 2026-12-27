#include "m2c.h"

M2C_UNK func_01ff98f8();                      /* extern */
M2C_UNK func_02007944();                   /* extern */
M2C_UNK func_020079f4();                   /* extern */
M2C_UNK func_02007a14();          /* extern */
M2C_UNK func_02026518();             /* extern */
M2C_UNK func_02026dd4();                         /* extern */
s32 func_02026e90();                          /* extern */
M2C_UNK func_02064c94();                      /* extern */
void func_02083420(void *, s32, s16);     /* extern */
void func_02083c54(void *, s32, s16, s32, s32); /* extern */
M2C_UNK func_02088f64(); /* extern */
M2C_UNK func_0208a028();          /* extern */
M2C_UNK func_0208a3f4();          /* extern */
M2C_UNK func_0209a0c0();         /* extern */
M2C_UNK func_ov013_021fcc5c();                /* extern */
M2C_UNK func_ov013_021fcda0();                /* extern */
M2C_UNK func_ov013_02201778();                /* extern */
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_02101b44;
extern M2C_UNK data_ov013_02201ed4;

s32 func_ov013_021fcfdc(void *arg0) {
    s32 var_r8;
    s32 var_r5;

    func_02026dd4(arg0 + 0xC);
    func_ov013_021fcc5c(arg0);
    func_02088f64(arg0 + 0x57C, 0, 0, 0);
    func_02007a14(&data_020fda08, 0x10);
    func_020079f4(&data_020fda08);
    func_02026518(arg0 + 0xC, -1);
    for (var_r8 = 0; var_r8 < 0x11; var_r8++) {
        func_02083c54(&data_020fe578, 6, var_r8, 1, 1);
        func_02083420(&data_020fe578, 6, var_r8);
    }
    func_ov013_021fcda0(arg0);
    func_02064c94(arg0);
    func_01ff98f8(arg0 + 0x34C);
    func_02007944(&data_020fda08);
    func_0208a028(&data_02101b44, 0);
    func_0208a028(&data_02101b44, 1);
    func_0208a3f4(&data_02101b44, 1);
    if ((M2C_FIELD(arg0, u8 *, 0x6D8) == 0) && (func_02026e90(arg0 + 0xC) == 0)) {
        func_ov013_02201778(arg0);
    }
    for (var_r5 = 0; var_r5 < 0xB; var_r5++) {
        func_0209a0c0(&data_ov013_02201ed4, var_r5,
                      ((struct {
                          u8 p[0x6DA];
                          s16 v[1];
                      } *) (arg0))
                          ->v[var_r5]);
    }
    return 1;
}
