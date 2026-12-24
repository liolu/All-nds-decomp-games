/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0205afe0(s32);                             /* extern */
extern M2C_UNK data_020910bc;
extern M2C_UNK data_020910cc;
extern M2C_UNK data_02092a4c;
extern void *data_020ac548;

void func_0205a67c(void *arg0) {
    M2C_FIELD(data_020ac548, s16 *, 0x50) =
        (s16) M2C_FIELD(((func_0205afe0(M2C_FIELD(arg0, s32 *, 4)) * 0x1C) + (s32) &data_02092a4c), s16 *, 0x18);
    if (M2C_FIELD(arg0, s32 *, 0) & 0x200) {
        M2C_FIELD(arg0, M2C_UNK **, 0xC8) = &data_020910cc;
    } else {
        M2C_FIELD(arg0, M2C_UNK **, 0xC8) = &data_020910bc;
    }
    M2C_FIELD(data_020ac548, s16 *, 0x74) = 0;
}
