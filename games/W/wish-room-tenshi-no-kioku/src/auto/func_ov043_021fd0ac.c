#include "m2c.h"

M2C_UNK func_0200792c();                   /* extern */
M2C_UNK func_020079dc();                   /* extern */
M2C_UNK func_020265f8();                /* extern */
M2C_UNK func_02026eb4();                         /* extern */
M2C_UNK func_02065148();                      /* extern */
M2C_UNK func_0208a3ac();          /* extern */
M2C_UNK func_0208aaf0(); /* extern */
M2C_UNK func_0208ab74(); /* extern */
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_02102044;

s32 func_ov043_021fd0ac(void *arg0) {
    void **temp_r0;

    func_02026eb4(arg0 + 0xC);
    func_020265f8(arg0 + 0xC, -1);
    func_020079dc(&data_020fdf08);
    func_02065148(arg0);
    func_0200792c(&data_020fdf08);
    if ((M2C_FIELD(arg0, u8 *, 0x420) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0x41C), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    func_0208ab74(&data_02102044, 0, 1);
    func_0208aaf0(&data_02102044, 0, 0);
    func_0208a3ac(&data_02102044, 0);
    func_0208a3ac(&data_02102044, 1);
    return 1;
}
