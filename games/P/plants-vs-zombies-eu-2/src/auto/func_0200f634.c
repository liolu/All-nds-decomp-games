/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02003f8c();                     /* extern */
M2C_UNK func_02003fbc();                     /* extern */
M2C_UNK func_0200f378();                         /* extern */
M2C_UNK func_0200f3ac();                            /* extern */
M2C_UNK func_0200fbb4();                            /* extern */
extern M2C_UNK data_02100820;
extern M2C_UNK data_02100e60;

void func_0200f634(void) {
    M2C_UNK (*temp_r1)(s32);
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(&data_02100e60, void **, 8);
    if (temp_r4 == NULL) {
        return;
    }
    M2C_FIELD(temp_r4, s32 *, 0xC)  = (s32) (M2C_FIELD(temp_r4, s32 *, 0xC) + 0x200);
    M2C_FIELD(temp_r4, s32 *, 0x10) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x10) + 0x200);
    temp_r0                         = M2C_FIELD(temp_r4, s32 *, 0x14) - 0x200;
    M2C_FIELD(temp_r4, s32 *, 0x14) = temp_r0;
    if (temp_r0 != 0) {
        func_0200f378(M2C_FIELD(temp_r4, s32 *, 0xC));
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_02100820, void **, 0x50C), M2C_UNK(**)(s32), 4)(M2C_FIELD(&data_02100820, s32 *, 0x508));
    func_02003f8c(0x80000);
    func_02003fbc(0x80000);
    M2C_FIELD(&data_02100e60, void **, 8) = NULL;
    func_0200f3ac();
    func_0200fbb4();
    temp_r1 = M2C_FIELD(temp_r4, M2C_UNK(**)(s32), 4);
    if (temp_r1 == NULL) {
        return;
    }
    temp_r1(M2C_FIELD(temp_r4, s32 *, 8));
}
