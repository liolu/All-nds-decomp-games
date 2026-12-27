#include "m2c.h"

M2C_UNK func_0202ac00();     /* extern */
extern M2C_UNK data_020ef70c;
extern M2C_UNK data_020efa40;

void func_020bc804(void *arg0) {
    M2C_FIELD(&data_020ef70c, u8 *, 0x331) = (u8) M2C_FIELD(arg0, u8 *, 0xDD);
    func_0202ac00(M2C_FIELD(&data_020ef70c, s32 *, 0x3D4) + 8, &data_020efa40, 0x16);
}
