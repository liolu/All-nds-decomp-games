/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0203df68();                          /* extern */
M2C_UNK func_0203e1e0();                      /* extern */
M2C_UNK func_0203f034();                      /* extern */
M2C_UNK func_020753bc();                  /* extern */
M2C_UNK func_0207fe64();                      /* extern */
M2C_UNK func_0208c1ac();                         /* extern */
M2C_UNK func_0208d2c4();                            /* extern */
s32 func_0209f450();                                /* extern */
M2C_UNK func_ov002_02142340();                /* extern */

void func_0203ce74(void *arg0) {
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;

    M2C_FIELD(arg0, s32 *, 0x214) = func_0209f450();
    if (func_0203df68(arg0) == 0) {
        func_0207fe64(arg0);
        func_ov002_02142340(arg0);
        func_0208d2c4();
        func_0208c1ac(M2C_FIELD(arg0, s32 *, 0x50));
        func_020753bc(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), u8 *, 4));
        func_0203e1e0(arg0);
    }
    temp_r1                             = M2C_FIELD(arg0, void **, 0x48);
    M2C_FIELD(temp_r1, s8 *, 0x2156)    = (s8) M2C_FIELD(temp_r1, s8 *, 6);
    temp_r1_2                           = M2C_FIELD(arg0, void **, 0x48);
    M2C_FIELD(temp_r1_2, s8 *, 0x2157)  = (s8) M2C_FIELD(temp_r1_2, s8 *, 7);
    temp_r1_3                           = M2C_FIELD(arg0, void **, 0x48);
    M2C_FIELD(temp_r1_3, s32 *, 0x2158) = (s32) M2C_FIELD(temp_r1_3, s32 *, 0);
    func_0203f034(arg0);
}
