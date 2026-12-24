/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201579c();                      /* extern */
M2C_UNK func_02016584();            /* extern */
extern s8 data_02158800;
extern M2C_UNK data_02171e5c;

void func_020164d0(void *arg0, s8 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0x74) = arg4;
    M2C_FIELD(arg0, s32 *, 0x6C) = arg2;
    M2C_FIELD(arg0, s8 *, 0x7D)  = arg1;
    if (arg1 != 0) {
        if (arg3 != -1) {
            M2C_FIELD(arg0, s32 *, 0x70) = (s32) * ((M2C_UNK *) ((s8 *) &data_02171e5c + (arg2 * 4)));
            func_02016584(arg0, arg2, arg3);
            data_02158800 = 0;
            func_0201579c(arg0);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x70) = -1;
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x70) != -1) {
        data_02158800                                       = 1;
        *((M2C_UNK *) ((s8 *) &data_02171e5c + (arg2 * 4))) = M2C_FIELD(arg0, s32 *, 0x70);
        func_0201579c(arg0);
    }
}
