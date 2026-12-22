/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0207e334();                                /* extern */
M2C_UNK func_020c6d54();                     /* extern */
extern void *data_0217f3f8;
extern u16 *data_0218c974;
extern M2C_UNK data_022cc758;
extern s32 data_022cd088;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020bb25c(void) {
    s32 temp_r1;
    s32 var_r4;

    var_r4 = 0;
    if (func_0207e334() == 0) {
        var_r4 = *data_0218c974 & 1;
    }
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s16 *, 0x28) =
        (s16) M2C_FIELD(&data_022cc758, u8 *, 6);
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s16 *, 0x2A) =
        (s16) M2C_FIELD(&data_022cc758, u8 *, 7);
    func_020c6d54(2);
    temp_r1       = data_022cd088 + 1;
    data_022cd088 = temp_r1;
    if ((temp_r1 <= 0x1E) && (var_r4 == 0)) {
        return;
    }
    M2C_FIELD(data_0217f3f8, s8 *, 1) = 4;
}
