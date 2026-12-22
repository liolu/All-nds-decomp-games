/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02010dd0(); /* extern */
M2C_UNK func_02026f68();                 /* extern */
M2C_UNK func_020302a0();            /* extern */
extern M2C_UNK data_0206ec54;
extern M2C_UNK data_0206ed0f;
extern M2C_UNK data_0206f00c;
extern M2C_UNK data_0206f038;

void func_020315a0(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
        return;
    }
    if ((arg1 <= 0) || (arg1 >= 0x11)) {
        func_02010dd0(&data_0206f00c, &data_0206f038, &data_0206ed0f, 0x329);
    }
    M2C_FIELD(arg0, s32 *, 0x34) = 1;
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    func_02026f68(arg0 + 0x3C, *((M2C_UNK *) ((s8 *) &data_0206ec54 + (arg1 * 4))));
    M2C_FIELD(arg0, s32 *, 0x50) = -1;
    M2C_FIELD(arg0, s32 *, 0x4C) = -1;
    if ((arg2 != 0) && (arg3 != NULL)) {
        func_020302a0(arg3, arg2, arg4);
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) M2C_FIELD(arg3, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(arg3, s32 *, 4);
    }
}
