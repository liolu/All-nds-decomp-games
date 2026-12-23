#include "m2c.h"

M2C_UNK func_0204a5a8(void *, M2C_UNK);             /* extern */
M2C_UNK func_0204a9dc(s32, M2C_UNK, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_0204aa54(s32);                         /* extern */
M2C_UNK func_0204ab8c(s32, M2C_UNK *, void *, M2C_UNK); /* extern */
M2C_UNK func_0204ab9c(s32, M2C_UNK *, void *, M2C_UNK); /* extern */
extern M2C_UNK func_0204a93c;

void func_0204a3ec(void *arg0, void *arg1, M2C_UNK arg2, s8 arg3) {
    s32 temp_r4;
    void **temp_r0;

    temp_r4 = M2C_FIELD(arg1, s32 *, 8);
    func_0204a5a8(arg0, 1);
    temp_r0 = M2C_FIELD(arg0, void ***, 8);
    if (M2C_FIELD(arg1, void ***, 0) == temp_r0) {
        if ((M2C_FIELD(arg0, s32 *, 0x68) == 0) && (M2C_FIELD(arg0, s32 *, 0x6C) == 1)) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x20)(temp_r0, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    }
    if (((*(s32(**)(void *))(*(u8 **) (*(void **) ((u8 *) arg1 + 0)) + 0x28))((*(void **) ((u8 *) arg1 + 0))) == 2) &&
        (M2C_FIELD(arg0, s32 *, 0x68) == 0)) {
        func_0204a9dc(temp_r4, -0x3C0, M2C_FIELD(arg0, s32 *, 0xB0), arg2, M2C_FIELD(arg0, s32 *, 0xC0));
        func_0204ab8c(temp_r4, &func_0204a93c, arg0, 0);
        func_0204ab9c(temp_r4, &func_0204a93c, arg0, 3);
    } else {
        func_0204a9dc(temp_r4, -0x3C0, 0, 0, 0);
        func_0204ab8c(temp_r4, &func_0204a93c, arg0, 0);
        func_0204ab9c(temp_r4, &func_0204a93c, arg0, 3);
        func_0204aa54(temp_r4);
        (*(M2C_UNK(**)(void *))(*(u8 **) (*(void **) ((u8 *) arg1 + 0)) + 0x1C))((*(void **) ((u8 *) arg1 + 0)));
    }
    M2C_FIELD(arg1, s8 *, 4) = 1;
    M2C_FIELD(arg1, s8 *, 5) = arg3;
}
