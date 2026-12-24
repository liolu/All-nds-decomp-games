#include "m2c.h"

M2C_UNK func_01ff98f8();                         /* extern */
M2C_UNK func_02007944();                   /* extern */
M2C_UNK func_020079f4();                   /* extern */
M2C_UNK func_02026518();                /* extern */
M2C_UNK func_02026dd4();                         /* extern */
M2C_UNK func_0204c924();                   /* extern */
M2C_UNK func_0204cd34();                   /* extern */
M2C_UNK func_02083420(void *, s32, s16);     /* extern */
M2C_UNK func_02083c54(void *, s32, s16, s32, s32); /* extern */
M2C_UNK func_0208a3e8(); /* extern */
M2C_UNK func_0208a46c(); /* extern */
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_02101b44;

s32 func_ov042_021fcdb0(void *arg0, s32 arg1) {
    s32 var_r10;
    void **temp_r0;

    func_02026dd4(arg0 + 4);
    func_02026518(arg0 + 4, -1);
    func_020079f4(&data_020fda08);
    func_0204c924(&data_020ff87c);
    func_0204cd34(&data_020ff87c);
    func_02007944(&data_020fda08);
    func_0208a46c(&data_02101b44, 0, 1);
    func_0208a3e8(&data_02101b44, 0, 0);
    func_01ff98f8(arg0 + 0x420);
    if ((M2C_FIELD(arg0, u8 *, 0x534) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0x530), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    var_r10 = 0;
    do {
        func_02083c54(&data_020fe578, 7, var_r10, 1, 1);
        func_02083420(&data_020fe578, 7, var_r10);
        func_02083c54(&data_020fe578, 6, var_r10, 1, 1);
        func_02083420(&data_020fe578, 6, var_r10);
        var_r10 += 1;
    } while ((s32) var_r10 < 6);
    return 1;
}
