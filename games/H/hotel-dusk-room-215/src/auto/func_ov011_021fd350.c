#include "m2c.h"

M2C_UNK func_01ff98f8();                      /* extern */
M2C_UNK func_02007944();                   /* extern */
M2C_UNK func_020079f4();                   /* extern */
M2C_UNK func_02007a14();          /* extern */
M2C_UNK func_0200a464(); /* extern */
M2C_UNK func_0200b0ac();                   /* extern */
M2C_UNK func_02026518();             /* extern */
M2C_UNK func_02026dd4();                         /* extern */
M2C_UNK func_020271c8();                      /* extern */
M2C_UNK func_02064c94();                      /* extern */
M2C_UNK func_02083420();     /* extern */
M2C_UNK func_02083c54(); /* extern */
M2C_UNK func_02088f64(); /* extern */
M2C_UNK func_0208a028();          /* extern */
M2C_UNK func_0208a3f4();          /* extern */
M2C_UNK func_0208b518();                      /* extern */
M2C_UNK func_ov011_021fccd8();                /* extern */
extern M2C_UNK data_020fd82c;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fdc60;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_02101b44;

s32 func_ov011_021fd350(void *arg0) {
    s16 var_r9;
    void **temp_r0;

    func_02026dd4(arg0 + 0xC);
    func_ov011_021fccd8(arg0);
    func_02088f64(arg0 + 0x9B8, 0, 0, 0);
    func_02007a14(&data_020fda08, 0x10);
    func_020079f4(&data_020fda08);
    func_02083c54(&data_020fe578, 1, 0, 1, 1);
    func_02083420(&data_020fe578, 1, 0);
    func_02083c54(&data_020fe578, 1, 1, 1, 1);
    func_02083420(&data_020fe578, 1, 1);
    func_02083c54(&data_020fe578, 1, 2, 1, 1);
    func_02083420(&data_020fe578, 1, 2);
    func_02026518(arg0 + 0xC, -1);
    var_r9 = 0xA;
    do {
        func_02083c54(&data_020fe578, 6, var_r9, 1, 1);
        func_02083420(&data_020fe578, 6, var_r9);
        var_r9 += 1;
    } while ((s32) var_r9 < 0x17);
    func_0208b518(arg0 + 0x930);
    func_0208b518(arg0 + 0x950);
    func_0208b518(arg0 + 0x970);
    func_020271c8(arg0 + 0xC);
    func_02064c94(arg0);
    func_02007944(&data_020fda08);
    func_0208a028(&data_02101b44, 0);
    func_0208a028(&data_02101b44, 1);
    func_01ff98f8(arg0 + 0xB34);
    func_0208a3f4(&data_02101b44, 1);
    if ((M2C_FIELD(arg0, u8 *, 0xC54) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0xC50), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    func_0200b0ac(&data_020fd82c);
    func_0200a464(&data_020fdc60, (s16) M2C_FIELD(arg0, s32 *, 0xC48), 0, 1, 0x2A);
    return 1;
}
