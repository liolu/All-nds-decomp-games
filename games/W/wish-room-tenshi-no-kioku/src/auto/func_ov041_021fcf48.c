#include "m2c.h"

M2C_UNK func_0200792c();                   /* extern */
M2C_UNK func_020079dc();                   /* extern */
M2C_UNK func_020265f8();                /* extern */
M2C_UNK func_02026eb4();                         /* extern */
M2C_UNK func_02065148();                      /* extern */
s32 func_02098644();
M2C_UNK func_0208a3ac();          /* extern */
M2C_UNK func_0208aaf0(); /* extern */
M2C_UNK func_0208ab74(); /* extern */
extern M2C_UNK data_0211020c;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_02102044;
extern M2C_UNK data_0211120c;

s32 func_ov041_021fcf48(void *arg0) {
    void **temp_r0;

    func_02026eb4(arg0 + 0xC);
    if (M2C_FIELD(arg0, u8 *, 0x5D2) != 0) {
        func_02098644(&data_0211020c, 0x42);
    }
    func_020265f8(arg0 + 0xC, -1);
    func_020079dc(&data_020fdf08);
    func_02065148(arg0);
    func_0200792c(&data_020fdf08);
    if ((M2C_FIELD(arg0, u8 *, 0x5D8) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0x5D4), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    func_0208ab74(&data_02102044, 0, 1);
    func_0208aaf0(&data_02102044, 0, 0);
    func_0208a3ac(&data_02102044, 0);
    func_0208a3ac(&data_02102044, 1);
    M2C_FIELD(&data_0211120c, u8 *, 0x3E0) = (u8) M2C_FIELD(arg0, u8 *, 0x5CA);
    return 1;
}
