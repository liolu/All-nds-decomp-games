#include "m2c.h"

M2C_UNK func_0200791c();                   /* extern */
M2C_UNK func_020079cc();                   /* extern */
M2C_UNK func_02026f14();                /* extern */
M2C_UNK func_0202784c();                         /* extern */
M2C_UNK func_0206585c();                      /* extern */
s32 func_0209a0bc();
M2C_UNK func_0208ad44();          /* extern */
M2C_UNK func_0208b3d4(); /* extern */
M2C_UNK func_0208b458(); /* extern */
extern M2C_UNK data_021105f8;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_02101f88;
extern M2C_UNK data_021115f8;

s32 func_ov041_021fd9d0(void *arg0) {
    void **temp_r0;

    func_0202784c(arg0 + 0xC);
    if (M2C_FIELD(arg0, u8 *, 0x5D2) != 0) {
        func_0209a0bc(&data_021105f8, 0x42);
    }
    func_02026f14(arg0 + 0xC, -1);
    func_020079cc(&data_020fde48);
    func_0206585c(arg0);
    func_0200791c(&data_020fde48);
    if ((M2C_FIELD(arg0, u8 *, 0x5D8) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0x5D4), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    func_0208b458(&data_02101f88, 0, 1);
    func_0208b3d4(&data_02101f88, 0, 0);
    func_0208ad44(&data_02101f88, 0);
    func_0208ad44(&data_02101f88, 1);
    M2C_FIELD(&data_021115f8, u8 *, 0x3E0) = (u8) M2C_FIELD(arg0, u8 *, 0x5CA);
    return 1;
}
