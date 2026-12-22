/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020b18a0();     /* extern */
extern M2C_UNK data_0213a41c;

u16 func_02037c90(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x4C) & 2) {
        return (u16) (func_020b18a0(&data_0213a41c, 0, 3) + 0x57A);
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s32 *, 0xC) & 4) {
        return (u16) (func_020b18a0(&data_0213a41c, 0, 2) + 0x580);
    }
    return (u16) (func_020b18a0(&data_0213a41c, 0, 3) + 0x57D);
}
