/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207ca90();            /* extern */
extern M2C_UNK data_020c309c;
extern M2C_UNK data_020c30a4;
extern M2C_UNK data_020c30dc;
extern M2C_UNK data_020c30ec;
extern void **data_027e00b8;

void func_020302a8(s32 arg0, u16 *arg1, s32 arg2, u16 *arg3) {
    M2C_FIELD(&data_020c309c, s32 *, 0)    = arg0;
    M2C_FIELD(&data_020c309c, s32 *, 4)    = arg2;
    M2C_FIELD(&data_020c309c, s16 *, 8)    = 0;
    M2C_FIELD(&data_020c30dc, s16 *, 0x10) = 0;
    if ((arg1 != NULL) && (*arg1 != 0)) {
        func_0207ca90(arg1, &data_020c30a4);
    }
    if ((arg3 != NULL) && (*arg3 != 0)) {
        func_0207ca90(arg3, &data_020c30ec);
    }
    M2C_FIELD(*data_027e00b8, M2C_UNK(**)(void **, s32), 0x1C)(data_027e00b8, 0x27);
}
