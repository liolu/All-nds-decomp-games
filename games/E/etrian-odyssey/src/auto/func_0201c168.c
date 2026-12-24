#include "m2c.h"

M2C_UNK func_02003b24(s32, s32, s32, s32, s32, s32, s32, M2C_UNK *); /* extern */
extern M2C_UNK data_020e9c6c;
extern M2C_UNK data_020ec81c;
extern M2C_UNK data_020ec824;

void func_0201c168(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_020e9c6c, s32 *, 0)    = 0x800;
    M2C_FIELD(&data_020e9c6c, s32 *, 4)    = 0xDDB;
    M2C_FIELD(&data_020e9c6c, s32 *, 8)    = 0x1555;
    M2C_FIELD(&data_020e9c6c, s32 *, 0xC)  = arg0;
    M2C_FIELD(&data_020e9c6c, s32 *, 0x10) = arg1;
    func_02003b24(M2C_FIELD(&data_020e9c6c, s32 *, 0), M2C_FIELD(&data_020e9c6c, s32 *, 4),
                  M2C_FIELD(&data_020e9c6c, s32 *, 8), M2C_FIELD(&data_020e9c6c, s32 *, 0xC), arg1, 0x1000, 0, &data_020ec824);
    M2C_FIELD(&data_020ec81c, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_020ec81c, s32 *, 0xFC) & ~0x50);
}
