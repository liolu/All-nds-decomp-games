/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204090c();         /* extern */
void *func_0204b2d0();                              /* extern */
M2C_UNK func_0204c9f8();                    /* extern */
M2C_UNK func_0204d260();                      /* extern */
M2C_UNK func_0204d28c();                   /* extern */
M2C_UNK func_0204d2a4();                      /* extern */
extern M2C_UNK data_020cbd24;
extern M2C_UNK func_0204ce14;

s32 func_0204cda4(void) {
    void *temp_r0;

    temp_r0 = func_0204b2d0();
    if (temp_r0 == NULL) {
        return 0;
    }
    M2C_FIELD(M2C_FIELD(&data_020cbd24, void **, 4), s32 *, 0x5F08) = (s32) M2C_FIELD(temp_r0, s32 *, 0x4B8);
    M2C_FIELD(M2C_FIELD(&data_020cbd24, void **, 4), s16 *, 0x5F0C) = (s16) M2C_FIELD(temp_r0, u8 *, 0x4B5);
    func_0204d260(M2C_FIELD(&data_020cbd24, void **, 4) + 0x5A0);
    func_0204d28c(&func_0204ce14);
    func_0204c9f8(1, 0);
    func_0204090c(temp_r0 + 0x4C0, M2C_FIELD(&data_020cbd24, void **, 4) + 0x4C0, 0xC0);
    func_0204d2a4(M2C_FIELD(&data_020cbd24, void **, 4) + 0x4C0);
    return 1;
}
