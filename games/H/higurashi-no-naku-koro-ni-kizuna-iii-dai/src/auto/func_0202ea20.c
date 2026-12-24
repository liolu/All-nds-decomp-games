#include "m2c.h"

M2C_UNK func_020317f0();                            /* extern */
s32 func_020330f4();                                /* extern */
M2C_UNK func_02084380();                            /* extern */
M2C_UNK func_020995e0();                          /* extern */
M2C_UNK func_02099600();                         /* extern */
M2C_UNK func_02099620();                          /* extern */
extern M2C_UNK data_021089c8;
extern M2C_UNK data_02108c50;
extern M2C_UNK data_02108f50;

void func_0202ea20(void) {
    if (func_020330f4() != 0) {
        M2C_FIELD(&data_021089c8, s32 *, 4) = (s32) (M2C_FIELD(&data_021089c8, s32 *, 4) | 2);
    }
    func_020995e0(M2C_FIELD(&data_02108c50, u8 *, 0x2E0));
    func_02099600(M2C_FIELD(&data_02108c50, s32 *, 0x30C));
    func_02099620((u8) M2C_FIELD(&data_02108f50, u16 *, 0xA));
    func_02084380();
    func_020317f0();
}
