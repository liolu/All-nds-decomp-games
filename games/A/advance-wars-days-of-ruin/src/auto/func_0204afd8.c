#include "m2c.h"

M2C_UNK func_020377c4();                         /* extern */
M2C_UNK func_020496b8();                         /* extern */
M2C_UNK func_020496cc();                /* extern */
M2C_UNK func_0204a2c8();                      /* extern */
M2C_UNK func_020640a8(); /* extern */
extern M2C_UNK data_020fd038;
extern M2C_UNK data_020fd090;
extern M2C_UNK data_020fd0a4;
extern M2C_UNK data_020fd134;

void func_0204afd8(void *arg0) {
    if (arg0 == NULL) {
        func_020640a8(&data_020fd0a4, &data_020fd090, &data_020fd038, 0x132);
    }
    if (M2C_FIELD(arg0, s32 *, 0x108) == 0) {
        func_020640a8(&data_020fd134, &data_020fd090, &data_020fd038, 0x133);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_020377c4(M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x14)  = (s32) M2C_FIELD(arg0, s32 *, 0x108);
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    func_020377c4(M2C_FIELD(arg0, s32 *, 0x18));
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s16 *, 0x20) = 0;
    func_020377c4(M2C_FIELD(arg0, s32 *, 0x24));
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_020496cc(M2C_FIELD(arg0, s32 *, 0x48), 2);
    func_020496b8(M2C_FIELD(arg0, s32 *, 0x48));
    M2C_FIELD(arg0, s32 *, 0x48) = -1;
    func_0204a2c8(arg0 + 0x50);
    func_0204a2c8(arg0 + 0x74);
    func_0204a2c8(arg0 + 0x98);
    M2C_FIELD(arg0, s32 *, 0xE4)  = 0;
    M2C_FIELD(arg0, s32 *, 0xE8)  = 0;
    M2C_FIELD(arg0, s32 *, 0xEC)  = 0;
    M2C_FIELD(arg0, s32 *, 0xF0)  = 0;
    M2C_FIELD(arg0, s32 *, 0xF4)  = 0;
    M2C_FIELD(arg0, s32 *, 0xF8)  = 0;
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = (s32) (M2C_FIELD(arg0, s32 *, 0x10C) + 1);
}
