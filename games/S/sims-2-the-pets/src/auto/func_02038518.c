/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020b18a0();     /* extern */
extern M2C_UNK data_0213a41c;

u16 func_02038518(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, u16 *, 0x106) & 0x200) {
        return (u16) (func_020b18a0(&data_0213a41c, 0, 2) + 0x590);
    }
    return (u16) (func_020b18a0(&data_0213a41c, 0, 4) + 0x54A);
}
