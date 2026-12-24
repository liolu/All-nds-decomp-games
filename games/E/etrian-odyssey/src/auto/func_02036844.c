#include "m2c.h"

s32 func_0201dbc4(s32);                             /* extern */
M2C_UNK func_020364a4(void *);                      /* extern */
M2C_UNK func_020365f0(void *);                      /* extern */
M2C_UNK func_0203671c(void *);                      /* extern */
M2C_UNK func_02040d24(s32, s32, s32);               /* extern */
extern M2C_UNK func_02036510;
extern M2C_UNK func_0203651c;
extern M2C_UNK func_02036590;
extern M2C_UNK func_0203665c;
extern M2C_UNK func_02036680;
extern M2C_UNK func_020366bc;
extern M2C_UNK func_02036784;
extern M2C_UNK func_02036790;
extern M2C_UNK func_020367f4;

void func_02036844(void *arg0) {
    M2C_UNK (*temp_r1)(void *);
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x24) = func_020364a4;
            M2C_FIELD(arg0, M2C_UNK **, 0x28)          = &func_02036510;
            M2C_FIELD(arg0, M2C_UNK **, 0x2C)          = &func_0203651c;
            M2C_FIELD(arg0, M2C_UNK **, 0x30)          = &func_02036590;
            break;
        case 1:
            M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x24) = func_020365f0;
            M2C_FIELD(arg0, M2C_UNK **, 0x28)          = &func_0203665c;
            M2C_FIELD(arg0, M2C_UNK **, 0x2C)          = &func_02036680;
            M2C_FIELD(arg0, M2C_UNK **, 0x30)          = &func_020366bc;
            break;
        case 2:
            M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x24) = func_0203671c;
            M2C_FIELD(arg0, M2C_UNK **, 0x28)          = &func_02036784;
            M2C_FIELD(arg0, M2C_UNK **, 0x2C)          = &func_02036790;
            M2C_FIELD(arg0, M2C_UNK **, 0x30)          = &func_020367f4;
            break;
    }
    temp_r1 = M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x24);
    if (temp_r1 != NULL) {
        temp_r1(arg0);
    }
    temp_r0_2                    = func_0201dbc4(M2C_FIELD(arg0, s32 *, 0x18) * 0xC);
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_r0_2;
    func_02040d24(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 8));
}
