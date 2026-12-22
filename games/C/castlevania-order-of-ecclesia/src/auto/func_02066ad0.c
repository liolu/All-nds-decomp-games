#include "m2c.h"

M2C_UNK func_02069150();            /* extern */
M2C_UNK func_02069208();                            /* extern */
M2C_UNK func_0206936c();                         /* extern */
M2C_UNK func_0206a48c();                            /* extern */
void *func_0206a528();                           /* extern */
u8 *func_0206a544();                             /* extern */
extern void *data_02151430;
extern void *data_02151434;

void func_02066ad0(M2C_UNK arg0, s32 arg1, s16 arg2, s32 arg3, s32 arg4) {
    s32 var_r4;

    func_0206a48c();
    if (arg1 < 0) {
        return;
    }
    if (arg1 >= (s32) M2C_FIELD(data_02151430, u8 *, 0x2C)) {
        return;
    }
    func_0206936c(arg1);
    M2C_FIELD(data_02151434, u8 *, 0x49) = (u8) *func_0206a544(arg4 + 1);
    if (arg3 != 0) {
        func_02069150(arg0, *M2C_FIELD(data_02151434, u8 **, 0x1C), arg4);
    } else {
        M2C_FIELD(data_02151434, u8 *, 0x48) = (u8) *func_0206a544(arg4);
        func_02069208();
    }
    var_r4                                = 0;
    M2C_FIELD(data_02151434, s8 *, 0x4D)  = (s8) arg4;
    M2C_FIELD(data_02151434, s16 *, 0x54) = 0;
    M2C_FIELD(data_02151434, s8 *, 0x4C)  = (s8) arg1;
    M2C_FIELD(data_02151434, s16 *, 0x56) = arg2;
    M2C_FIELD(data_02151434, s16 *, 0x58) = 0;
    M2C_FIELD(data_02151434, s16 *, 0x5A) = 0x64;
    M2C_FIELD(data_02151434, s32 *, 0x74) = 0;
    if ((s32) M2C_FIELD(data_02151430, u8 *, 0x26) <= 0) {
        return;
    }
    do {
        M2C_FIELD(func_0206a528(var_r4), s16 *, 0x16) = 0;
        var_r4 += 1;
    } while (var_r4 < (s32) M2C_FIELD(data_02151430, u8 *, 0x26));
}
