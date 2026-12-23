/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020fc8e0();                      /* extern */
M2C_UNK func_02121af0(); /* extern */
extern M2C_UNK data_0215177c;
extern M2C_UNK data_021517ec;
extern M2C_UNK data_021517f4;

s32 func_020fa76c(void *arg0) {
    if (arg0 == NULL) {
        func_02121af0(&data_021517ec, &data_021517f4, &data_0215177c, 0x1B);
    }
    if (arg0 == NULL) {
        return 1;
    }
    if (M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x24) == NULL) {
        return 1;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
    M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x24)(arg0);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) - 1);
    if ((M2C_FIELD(arg0, s32 *, 0x14) != 0) && (M2C_FIELD(arg0, s32 *, 0x1C) == 0)) {
        func_020fc8e0(arg0);
        return 0;
    }
    return 1;
}
