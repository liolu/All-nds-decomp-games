/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200c998(); /* extern */
void **func_0200cc64();           /* extern */
M2C_UNK func_0200f47c(); /* extern */
M2C_UNK func_02044d28();            /* extern */
extern M2C_UNK data_020b5f64;
extern M2C_UNK data_02114740;
extern M2C_UNK data_021156a4;
extern M2C_UNK data_021156c0;
extern M2C_UNK data_02115f44;

void func_02044f7c(M2C_UNK arg0) {
    void **temp_r0;
    void **temp_r0_2;

    M2C_FIELD(&data_02114740, u16 *, 0x4A) = (u16) (M2C_FIELD(&data_02114740, u16 *, 0x4A) & ~3);
    M2C_FIELD(&data_02114740, u16 *, 0x9E) = (u16) (M2C_FIELD(&data_02114740, u16 *, 0x9E) & ~3);
    func_0200f47c(&data_02115f44, 1, 9, 1);
    func_0200f47c(&data_02115f44, 5, 0x11, 1);
    func_0200c998(&data_021156a4, 9, &data_020b5f64, 0, 0x800, 1);
    func_0200c998(&data_021156a4, 0x11, &data_020b5f64, 0, 0x800, 1);
    temp_r0 = func_0200cc64(&data_021156c0, 8);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK, M2C_UNK, M2C_UNK), 0x20)(temp_r0, 0xF, 0, 0);
    temp_r0_2 = func_0200cc64(&data_021156c0, 0x10);
    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, M2C_UNK, M2C_UNK, M2C_UNK), 0x20)(temp_r0_2, 0xF, 0, 0);
    func_02044d28(arg0, 0);
}
