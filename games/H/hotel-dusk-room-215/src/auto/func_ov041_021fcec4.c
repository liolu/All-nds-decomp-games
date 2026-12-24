#include "m2c.h"

M2C_UNK func_02007944();                   /* extern */
M2C_UNK func_020079f4();                   /* extern */
M2C_UNK func_02026518();                /* extern */
M2C_UNK func_02026dd4();                         /* extern */
M2C_UNK func_02064c94();                      /* extern */
M2C_UNK func_0208a028();          /* extern */
M2C_UNK func_0208a3e8(); /* extern */
M2C_UNK func_0208a46c(); /* extern */
extern M2C_UNK data_020fda08;
extern M2C_UNK data_02101b44;
extern M2C_UNK data_0211118c;

s32 func_ov041_021fcec4(void *arg0) {
    void **temp_r0;

    func_02026dd4(arg0 + 0xC);
    func_02026518(arg0 + 0xC, -1);
    func_020079f4(&data_020fda08);
    func_02064c94(arg0);
    func_02007944(&data_020fda08);
    if ((M2C_FIELD(arg0, u8 *, 0x5D8) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0x5D4), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    func_0208a46c(&data_02101b44, 0, 1);
    func_0208a3e8(&data_02101b44, 0, 0);
    func_0208a028(&data_02101b44, 0);
    func_0208a028(&data_02101b44, 1);
    M2C_FIELD(&data_0211118c, u8 *, 0x3E0) = (u8) M2C_FIELD(arg0, u8 *, 0x5CA);
    return 1;
}
