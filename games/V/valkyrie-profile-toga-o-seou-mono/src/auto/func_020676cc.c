#include "m2c.h"

M2C_UNK func_0200580c(M2C_UNK *);                   /* extern */
M2C_UNK func_02005890(M2C_UNK *);                   /* extern */
M2C_UNK func_020293ac(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK data_020bd6e8;
extern M2C_UNK data_020bd704;
extern M2C_UNK data_020bd72c;

void func_020676cc(s32 arg0) {
    if (arg0 == 0) {
        func_0200580c(&data_020bd72c);
        func_020293ac(&data_020bd704, 0);
        func_02005890(&data_020bd72c);
        M2C_FIELD(&data_020bd6e8, volatile s32 *, 0x28) = 0;
        M2C_FIELD(&data_020bd6e8, volatile s32 *, 0x24) = 0;
        return;
    }
    M2C_FIELD(&data_020bd6e8, volatile s32 *, 0x28) = arg0;
    M2C_FIELD(&data_020bd6e8, volatile s32 *, 0x24) = (s32) (M2C_FIELD(&data_020bd6e8, volatile s32 *, 0x28) - 2);
    M2C_FIELD(&data_020bd6e8, volatile s8 *, 2)     = 1;
}
