#include "m2c.h"

M2C_UNK func_0201ba34(s32, s32, M2C_UNK);           /* extern */
extern void *data_020e9c68;

void func_0201bd88(s32 arg0) {
    M2C_FIELD(data_020e9c68, s32 *, 0x1434) = (s32) M2C_FIELD(data_020e9c68, s32 *, 0x1218);
    M2C_FIELD(data_020e9c68, s32 *, 0x1430) = arg0;
    func_0201ba34(M2C_FIELD(data_020e9c68, s32 *, 0x1434), M2C_FIELD(data_020e9c68, s32 *, 0x1430), 0);
    M2C_FIELD(data_020e9c68, s32 *, 0x1218) = (s32) (M2C_FIELD(data_020e9c68, s32 *, 0x1218) + 0x6000);
}
