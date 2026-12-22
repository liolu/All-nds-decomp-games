/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0207c810();                                /* extern */
M2C_UNK func_0207dedc();                     /* extern */
extern void *data_0217d820;

void func_0207da88(void) {
    M2C_FIELD(data_0217d820, s32 *, 0) = 0;
    if (M2C_FIELD(data_0217d820, u8 *, 0xB) != 2) {
        return;
    }
    if (func_0207c810() != 4) {
        return;
    }
    M2C_FIELD(data_0217d820, s16 *, 4) = 0;
    func_0207dedc(0xC);
    M2C_FIELD(data_0217d820, u8 *, 0xB) = 3U;
}
