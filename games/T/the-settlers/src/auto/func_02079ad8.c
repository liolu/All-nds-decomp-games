/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02011804();                        /* extern */
M2C_UNK func_0202d4a0();         /* extern */
s32 func_0206fa90();                             /* extern */
s32 func_02082b48();             /* extern */
extern void *data_0209b144;
extern M2C_UNK data_0209b15c;
extern void *data_020af0b0;
extern M2C_UNK data_020af0bc;

s32 func_02079ad8(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;
    u16 temp_r0_2;

    temp_r4 = (M2C_FIELD(arg0, u16 *, 0) * 0x24) + M2C_FIELD(data_0209b144, s32 *, 8);
    if ((M2C_FIELD(&data_020af0bc, s16 *, 0) == 0) && (func_0206fa90(temp_r4) != 0)) {
        M2C_FIELD(&data_020af0bc, s16 *, 0) = 1;
    }
    if ((u32) M2C_FIELD(arg0, u16 *, 4) < (u32) M2C_FIELD(data_020af0b0, u16 *, 0xC)) {
        return 0;
    }
    func_0202d4a0(&data_0209b15c, M2C_FIELD(temp_r4, u16 *, 2), M2C_FIELD(temp_r4, u16 *, 4));
    temp_r4_2 = func_02082b48(&data_0209b15c, M2C_FIELD(&data_020af0bc, u16 *, 4), M2C_FIELD(&data_020af0bc, u16 *, 2));
    temp_r0   = func_02011804(M2C_FIELD(arg0, u16 *, 4), M2C_FIELD(data_020af0b0, u16 *, 0xE));
    if (temp_r4_2 > temp_r0) {
        return 0;
    }
    temp_r0_2 = temp_r0 - temp_r4_2;
    if ((u32) M2C_FIELD(&data_020af0bc, u16 *, 8) < (u32) temp_r0_2) {
        M2C_FIELD(&data_020af0bc, u16 *, 0xA) = (u16) M2C_FIELD(arg0, u16 *, 0);
        M2C_FIELD(&data_020af0bc, u16 *, 8)   = temp_r0_2;
        M2C_FIELD(&data_020af0bc, s16 *, 6)   = (s16) (temp_r4_2 + ((u32) temp_r4_2 >> 1));
    }
    return 0;
}
