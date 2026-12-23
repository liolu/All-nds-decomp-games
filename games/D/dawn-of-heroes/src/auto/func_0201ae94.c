/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020013ac();                       /* extern */
M2C_UNK func_02001b70();                         /* extern */
M2C_UNK func_0201adac();                      /* extern */

void func_0201ae94(void *arg0) {
    s32 *temp_r5;
    s32 *temp_r5_2;

    func_020013ac(M2C_FIELD(arg0, s32 **, 0));
    M2C_FIELD(arg0, s32 **, 0) = NULL;
    func_020013ac(M2C_FIELD(arg0, s32 **, 0x2C));
    M2C_FIELD(arg0, s32 **, 0x2C) = NULL;
    func_020013ac(M2C_FIELD(arg0, s32 **, 0x30));
    M2C_FIELD(arg0, s32 **, 0x30) = NULL;
    func_02001b70(M2C_FIELD(arg0, s32 *, 0x28));
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    func_02001b70(M2C_FIELD(arg0, s32 *, 0x24));
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_02001b70(M2C_FIELD(arg0, s32 *, 0x20));
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    func_02001b70(M2C_FIELD(arg0, s32 *, 0x1C));
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_02001b70(M2C_FIELD(arg0, s32 *, 0x4C));
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    temp_r5                      = M2C_FIELD(arg0, s32 **, 0x50);
    if (temp_r5 != NULL) {
        func_02001b70(*temp_r5);
        func_020013ac(temp_r5);
    }
    M2C_FIELD(arg0, s32 **, 0x50) = NULL;
    temp_r5_2                     = M2C_FIELD(arg0, s32 **, 0xE4);
    if (temp_r5_2 != NULL) {
        func_02001b70(*temp_r5_2);
        func_020013ac(temp_r5_2);
    }
    M2C_FIELD(arg0, s32 **, 0xE4) = NULL;
    func_0201adac(arg0 + 0x38);
    M2C_FIELD(arg0, s32 *, 8)    = (s32) (M2C_FIELD(arg0, s32 *, 8) & ~1);
    M2C_FIELD(arg0, s16 *, 0xEC) = 0x1F5;
}
