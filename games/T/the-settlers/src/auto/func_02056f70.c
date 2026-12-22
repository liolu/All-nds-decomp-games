/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02033ee0();                             /* extern */
s32 func_02056d0c();                             /* extern */
s32 func_02057360();                /* extern */
M2C_UNK func_0205bf08();                         /* extern */
s32 func_0205f610(); /* extern */
extern s32 data_0209b118;
extern void *data_0209b12c;
extern M2C_UNK data_0209b15c;

s32 func_02056f70(M2C_UNK arg0, s32 arg1) {
    s32 temp_r4;

    func_0205bf08(arg1);
    temp_r4 = (arg1 * M2C_FIELD(data_0209b12c, s32 *, 0x10)) + M2C_FIELD(data_0209b12c, s32 *, 0x2C);
    if (func_02056d0c(temp_r4) != 0) {
        return 0;
    }
    if ((func_02057360(arg0, 1) != 0) &&
        (func_0205f610(data_0209b118, func_02033ee0(temp_r4), 7, arg1, (s32) M2C_FIELD(&data_0209b15c, u16 *, 0),
                       (s32) M2C_FIELD(&data_0209b15c, u16 *, 2)) != 0xFFFF)) {
        M2C_FIELD(temp_r4, u16 *, 8) = (u16) (M2C_FIELD(temp_r4, u16 *, 8) & ~4);
        M2C_FIELD(temp_r4, u16 *, 8) = (u16) (M2C_FIELD(temp_r4, u16 *, 8) | 8);
        return 1;
    }
    func_0205bf08(arg1);
    if ((func_02057360(arg0, 2) != 0) &&
        (func_0205f610(data_0209b118, func_02033ee0(temp_r4), 0x1E, arg1, (s32) M2C_FIELD(&data_0209b15c, u16 *, 0),
                       (s32) M2C_FIELD(&data_0209b15c, u16 *, 2)) != 0xFFFF)) {
        M2C_FIELD(temp_r4, u16 *, 8) = (u16) (M2C_FIELD(temp_r4, u16 *, 8) & ~4);
        M2C_FIELD(temp_r4, u16 *, 8) = (u16) (M2C_FIELD(temp_r4, u16 *, 8) | 8);
        return 1;
    }
    return 0;
}
