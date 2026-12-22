/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020b18a0();     /* extern */
extern M2C_UNK data_0213a41c;

u16 func_02038418(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x4C) & 2) {
        return (u16) (func_020b18a0(&data_0213a41c, 0, 2) + 0x55F);
    }
    return (u16) (func_020b18a0(&data_0213a41c, 0, 2) + 0x561);
}
