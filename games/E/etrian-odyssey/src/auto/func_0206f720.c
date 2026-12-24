#include "m2c.h"

M2C_UNK func_02017470(s32);                         /* extern */
M2C_UNK func_0201748c();                            /* extern */
M2C_UNK func_02017e8c(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_02017f28(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
s32 func_02018e98(s32, M2C_UNK);                    /* extern */
M2C_UNK func_02061afc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, M2C_UNK *, s32); /* extern */
void *func_020661cc();                              /* extern */
M2C_UNK func_020aac04(M2C_UNK);                     /* extern */
M2C_UNK func_020aac24(M2C_UNK);                     /* extern */
extern M2C_UNK data_020d9e18;

void func_0206f720(void) {
    s32 var_r4;
    void *temp_r4;

    temp_r4 = func_020661cc();
    func_020aac04(2);
    func_02017f28(2, 0x102A, 0, 0, 0x3F800000, 0, 0x1B);
    func_02017e8c(2, 0x102B, 0, 0, 0xA, func_02018e98(0x102B, 3), 0x1B);
    func_02017f28(2, 0x1134, 0, 0, 0x3F800000, 0, 0x1C);
    var_r4 = M2C_FIELD(temp_r4, u16 *, 0x194) + 1;
    if (var_r4 > 0x3E7) {
        var_r4 = 0x3E7;
    }
    func_02017470(0x64E7C8FF);
    func_02061afc(1, 0x20, 0x1B, 4, 0x1B, 0x1C, &data_020d9e18, var_r4);
    func_0201748c();
    func_020aac24(2);
}
