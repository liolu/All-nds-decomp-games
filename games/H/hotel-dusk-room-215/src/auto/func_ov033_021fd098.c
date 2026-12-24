#include "m2c.h"

M2C_UNK func_020079f4();                   /* extern */
M2C_UNK func_02007a14();          /* extern */
M2C_UNK func_02026518();                /* extern */
M2C_UNK func_02026dd4();                         /* extern */
M2C_UNK func_02064c94();                         /* extern */
M2C_UNK func_020817d0();          /* extern */
M2C_UNK func_020823b0();          /* extern */
M2C_UNK func_02083420();     /* extern */
M2C_UNK func_02083c54(void *, s32, s16, s32, s32); /* extern */
M2C_UNK func_02088f64(); /* extern */
M2C_UNK func_0208a028();          /* extern */
M2C_UNK func_0208a3f4();          /* extern */
M2C_UNK func_ov033_021fcbf8();                   /* extern */
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_02101b44;
extern M2C_UNK data_0210bc08;

s32 func_ov033_021fd098(s32 arg0) {
    s32 var_r8;

    func_02026dd4(arg0 + 0xC);
    func_ov033_021fcbf8(arg0);
    func_02088f64(arg0 + 0x59C, 0, 0, 0);
    func_02007a14(&data_020fda08, 0x10);
    func_020079f4(&data_020fda08);
    var_r8 = 0;
    do {
        func_02083c54(&data_020fe578, 6, var_r8, 1, 1);
        func_02083420(&data_020fe578, 6, (s16) var_r8);
        var_r8 += 1;
    } while ((s32) var_r8 < 0xC);
    func_02026518(arg0 + 0xC, -1);
    func_020817d0(&data_0210bc08, 1);
    func_020823b0(&data_0210bc08, 1);
    func_02064c94(arg0);
    func_0208a028(&data_02101b44, 0);
    func_0208a028(&data_02101b44, 1);
    func_0208a3f4(&data_02101b44, 1);
    return 1;
}
