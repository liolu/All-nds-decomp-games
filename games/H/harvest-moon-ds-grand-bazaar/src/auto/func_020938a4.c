#include "m2c.h"

M2C_UNK func_0201b3a4();            /* extern */
M2C_UNK func_0201e358();        /* extern */
M2C_UNK func_02020480();                     /* extern */
void *func_02037d8c();                              /* extern */
s32 func_02039844();                          /* extern */
M2C_UNK func_020641f8();                 /* extern */
M2C_UNK func_0206477c();                     /* extern */
extern void *data_0215de24;
extern s16 data_0227219c;
extern u8 data_0227219f;

void func_020938a4(void) {
    s32 temp_r1;
    void *temp_r4;

    if (data_0227219f != 0x1D) {
        return;
    }
    func_0206477c(0);
    temp_r4 = func_02037d8c();
    func_02020480(0x99);
    data_0227219c = 0;
    func_020641f8(func_02039844(temp_r4), temp_r4);
    temp_r1 = M2C_FIELD(temp_r4, s32 *, 0x28);
    M2C_FIELD(temp_r4, s32 *, 0x28) =
        (s32) ((temp_r1 & ~0x7F0000) | ((u32) ((((u32) (temp_r1 << 9) >> 0x19) - 1) << 0x19) >> 9));
    M2C_FIELD(temp_r4, s32 *, 0xC) = 1;
    M2C_FIELD(temp_r4, s32 *, 8)   = 0x100;
    func_0201b3a4(0x44, 0x35);
    data_0227219f                         = 0x1E;
    M2C_FIELD(data_0215de24, s16 *, 0x58) = 0x69;
    func_0201e358(data_0215de24, M2C_FIELD(M2C_FIELD(data_0215de24, void **, 0x48), u16 *, 6), 0);
}
