#include "m2c.h"

M2C_UNK func_02069208();                            /* extern */
M2C_UNK func_0206a48c();                            /* extern */
void *func_0206a528();                           /* extern */
extern void *data_02151430;
extern void *data_02151434;

void func_020669b8(s32 arg0, void *arg1, s16 arg2) {
    s32 var_r4;

    func_0206a48c();
    M2C_FIELD(data_02151434, u8 *, 0x40)    = (u8) M2C_FIELD(data_02151434, u8 *, 0x48);
    M2C_FIELD(data_02151434, u8 *, 0x41)    = (u8) M2C_FIELD(arg1, u8 *, 1);
    M2C_FIELD(data_02151434, u8 *, 0x42)    = (u8) M2C_FIELD(arg1, u8 *, 2);
    M2C_FIELD(data_02151434, u8 *, 0x43)    = (u8) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(data_02151434, u8 *, 0x44)    = (u8) M2C_FIELD(arg1, u8 *, 1);
    M2C_FIELD(data_02151434, u8 *, 0x45)    = (u8) M2C_FIELD(arg1, u8 *, 2);
    M2C_FIELD(data_02151434, void **, 0x1C) = (void *) (data_02151434 + 0x40);
    M2C_FIELD(data_02151434, s8 *, 0x4E)    = 2;
    func_02069208();
    var_r4                                = 0;
    M2C_FIELD(data_02151434, s8 *, 0x4D)  = 0;
    M2C_FIELD(data_02151434, s16 *, 0x54) = 0;
    M2C_FIELD(data_02151434, s16 *, 0x56) = arg2;
    M2C_FIELD(data_02151434, s16 *, 0x58) = 0;
    M2C_FIELD(data_02151434, s16 *, 0x5A) = 0x64;
    M2C_FIELD(data_02151434, s32 *, 0x74) = 0;
    M2C_FIELD(data_02151434, u8 *, 0x49)  = (u8) M2C_FIELD(arg1, u8 *, 0);
    if ((s32) M2C_FIELD(data_02151430, u8 *, 0x26) <= 0) {
        return;
    }
    do {
        M2C_FIELD(func_0206a528(var_r4), s16 *, 0x16) = 0;
        var_r4 += 1;
    } while (var_r4 < (s32) M2C_FIELD(data_02151430, u8 *, 0x26));
}
