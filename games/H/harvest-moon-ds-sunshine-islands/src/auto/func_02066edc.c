#include "m2c.h"

M2C_UNK func_0202bd70();                         /* extern */
M2C_UNK func_02037410();                            /* extern */
s32 func_020374f8();                         /* extern */
s32 func_0206707c();                                /* extern */
M2C_UNK func_02067184();                      /* extern */
s32 func_02067290();                                /* extern */
M2C_UNK func_020672a4();                      /* extern */
M2C_UNK func_020716dc();                            /* extern */
M2C_UNK func_ov004_02155da8();                /* extern */
M2C_UNK func_ov004_021599e8();                /* extern */
extern s32 data_020bff14;
extern s32 data_020ec87c;

s32 func_02066edc(void *arg0) {
    if (func_02067290() != 0) {
        data_020bff14 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x28);
        return 0;
    }
    func_02067184(arg0);
    func_ov004_021599e8(arg0 + 0x18);
    if (M2C_FIELD(arg0, u8 *, 0xA8) == 0) {
        func_ov004_02155da8(M2C_FIELD(arg0, void **, 0x14));
    }
    if (func_0206707c() == 1) {
        func_020716dc();
    }
    func_0202bd70(data_020ec87c);
    func_02037410();
    if ((M2C_FIELD(arg0, u8 *, 0xA8) != 0) &&
        (((func_020374f8(0) == 0) && (func_0206707c() != 1)) || (func_020374f8(1) == 0))) {
        M2C_FIELD(arg0, s32 *, 0xA4) = 1;
    }
    func_020672a4(arg0);
    return 1;
}
