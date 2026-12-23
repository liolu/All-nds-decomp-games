#include "m2c.h"

M2C_UNK func_0200580c(M2C_UNK *);                   /* extern */
M2C_UNK func_02005890(M2C_UNK *);                   /* extern */
M2C_UNK func_020293ac(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_0202ae20(s32, s32);                    /* extern */
extern M2C_UNK data_020bd6e8;
extern M2C_UNK data_020bd704;
extern M2C_UNK data_020bd72c;

void func_02067484(s32 arg0) {
    func_0200580c(&data_020bd72c);
    if (arg0 == 0) {
        func_020293ac(&data_020bd704, 0);
        func_0202ae20(M2C_FIELD(&data_020bd6e8, volatile s32 *, 0xC), 1);
        M2C_FIELD(&data_020bd6e8, volatile s32 *, 0x14) = 1;
        M2C_FIELD(&data_020bd6e8, volatile s32 *, 0x34) = 0;
        M2C_FIELD(&data_020bd6e8, volatile s32 *, 0x2C) = 0;
        M2C_FIELD(&data_020bd6e8, volatile s32 *, 0x20) = 0;
        M2C_FIELD(&data_020bd6e8, volatile s32 *, 0x28) = 0;
        M2C_FIELD(&data_020bd6e8, volatile s32 *, 0x24) = 0;
        M2C_FIELD(&data_020bd6e8, volatile u8 *, 2)     = 0U;
        M2C_FIELD(&data_020bd6e8, volatile u8 *, 3)     = (u8) M2C_FIELD(&data_020bd6e8, volatile u8 *, 2);
    } else {
        func_0202ae20(M2C_FIELD(&data_020bd6e8, volatile s32 *, 0xC), M2C_FIELD(&data_020bd6e8, volatile s32 *, 0x34));
    }
    func_02005890(&data_020bd72c);
}
