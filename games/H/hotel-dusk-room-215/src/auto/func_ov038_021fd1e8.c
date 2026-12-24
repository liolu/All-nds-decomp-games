#include "m2c.h"

M2C_UNK func_02007944();                   /* extern */
M2C_UNK func_020079f4();                   /* extern */
M2C_UNK func_02007a14();          /* extern */
M2C_UNK func_0200a3f0(); /* extern */
M2C_UNK func_02026dd4();                         /* extern */
M2C_UNK func_020271c8();                      /* extern */
M2C_UNK func_02064c94();                      /* extern */
M2C_UNK func_020817d0();          /* extern */
M2C_UNK func_020823b0();          /* extern */
M2C_UNK func_02083420();     /* extern */
M2C_UNK func_02083c54(); /* extern */
M2C_UNK func_02088f64(); /* extern */
M2C_UNK func_ov038_021fe068();                /* extern */
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fdc60;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_0210bc08;
extern M2C_UNK data_0211148c;

s32 func_ov038_021fd1e8(void *arg0) {
    s16 var_r9;
    void **temp_r0;

    func_02026dd4(arg0 + 0xC);
    func_02088f64(arg0 + 0x3A8, 0, 0, 0);
    func_02007a14(&data_020fda08, 0x10);
    func_020079f4(&data_020fda08);
    var_r9 = 0xA;
    do {
        func_02083c54(&data_020fe578, 6, var_r9, 1, 1);
        func_02083420(&data_020fe578, 6, var_r9);
        var_r9 += 1;
    } while ((s32) var_r9 <= 0xF);
    M2C_FIELD(&data_0211148c, u16 *, 0xD8) = (u16) M2C_FIELD(arg0, u16 *, 0x546);
    func_ov038_021fe068(arg0);
    func_020817d0(&data_0210bc08, 1);
    func_020823b0(&data_0210bc08, 1);
    func_0200a3f0(&data_020fdc60, -1, 0x7F, 0, 8);
    func_02064c94(arg0);
    func_02007944(&data_020fda08);
    func_020271c8(arg0 + 0xC);
    if ((M2C_FIELD(arg0, u8 *, 0x598) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0x594), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    return 1;
}
