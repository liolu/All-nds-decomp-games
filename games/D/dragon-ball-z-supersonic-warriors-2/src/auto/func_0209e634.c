/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020087cc(s32);                             /* extern */
s32 func_02009210(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_020094a0(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_020aa6dc(s32, s32);                    /* extern */
extern M2C_UNK data_020d93fc;

s32 func_0209e634(M2C_UNK arg0) {
    M2C_FIELD(&data_020d93fc, s32 *, 0xC) = func_020094a0(2, arg0);
    M2C_FIELD(&data_020d93fc, s32 *, 0)   = func_020087cc(0x200);
    M2C_FIELD(&data_020d93fc, s32 *, 4)   = func_020087cc(M2C_FIELD(&data_020d93fc, s32 *, 0xC));
    M2C_FIELD(&data_020d93fc, s32 *, 8)   = func_020087cc(0x800);
    if (func_02009210(M2C_FIELD(&data_020d93fc, s32 *, 0), 0, arg0) == 0) {
        return 0;
    }
    if (func_02009210(M2C_FIELD(&data_020d93fc, s32 *, 4), 2, arg0) == 0) {
        return 0;
    }
    if (func_02009210(M2C_FIELD(&data_020d93fc, s32 *, 8), 4, arg0) == 0) {
        return 0;
    }
    func_020aa6dc(M2C_FIELD(&data_020d93fc, s32 *, 0), 0x200);
    func_020aa6dc(M2C_FIELD(&data_020d93fc, s32 *, 4), M2C_FIELD(&data_020d93fc, s32 *, 0xC));
    func_020aa6dc(M2C_FIELD(&data_020d93fc, s32 *, 8), 0x800);
    return 1;
}
