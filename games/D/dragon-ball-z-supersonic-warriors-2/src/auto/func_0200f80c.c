/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020087cc(M2C_UNK);                         /* extern */
M2C_UNK func_0200f704(M2C_UNK);                     /* extern */
M2C_UNK func_020a03ec(M2C_UNK *);                   /* extern */
M2C_UNK func_020a14d0(M2C_UNK *, M2C_UNK, s32, M2C_UNK); /* extern */
s32 func_020a18ac(s32, M2C_UNK);                    /* extern */
M2C_UNK func_020a27c4(s32);                         /* extern */
M2C_UNK func_020a3f54(M2C_UNK *);                   /* extern */
M2C_UNK func_020a40d0(s32);                         /* extern */
M2C_UNK func_020a41ac(M2C_UNK, s32);                /* extern */
extern u8 data_020d5edc;
extern M2C_UNK data_020d5ee0;
extern M2C_UNK data_020d5f74;
extern M2C_UNK data_020d5f7c;

s32 func_0200f80c(M2C_UNK arg0, M2C_UNK arg1, u16 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (arg2 & 2) {
        M2C_FIELD(&data_020d5ee0, u16 *, 0xA0) = 3U;
        return 1;
    }
    temp_r0                                = func_020087cc(arg1);
    M2C_FIELD(&data_020d5ee0, s32 *, 0x90) = temp_r0;
    if (temp_r0 == 0) {
        return 0;
    }
    temp_r0_2                              = func_020a18ac(temp_r0, arg1);
    M2C_FIELD(&data_020d5ee0, s32 *, 0x8C) = temp_r0_2;
    if (temp_r0_2 == 0) {
        return 0;
    }
    func_020a14d0(&data_020d5ee0, arg0, temp_r0_2, 0);
    func_020a27c4(M2C_FIELD(&data_020d5ee0, s32 *, 0x8C));
    M2C_FIELD(&data_020d5ee0, u16 *, 0xA0) = arg2;
    func_020a03ec(&data_020d5f74);
    if (M2C_FIELD(&data_020d5ee0, u16 *, 0xA0) & 1) {
        func_020a03ec(&data_020d5f7c);
    } else {
        if (data_020d5edc == 0) {
            func_020a41ac(0xA, M2C_FIELD(&data_020d5ee0, s32 *, 0x8C));
        }
        data_020d5edc += 1;
        func_020a40d0(M2C_FIELD(&data_020d5ee0, s32 *, 0x8C));
        func_020a3f54(&data_020d5f7c);
    }
    func_0200f704(0x40);
    return 1;
}
