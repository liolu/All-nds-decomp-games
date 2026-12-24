/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210200c();                            /* extern */
M2C_UNK func_02102e6c();                            /* extern */
M2C_UNK func_021038f8();                            /* extern */
M2C_UNK func_02103904();                            /* extern */
M2C_UNK func_02103a0c();                            /* extern */
M2C_UNK func_021051f8();                            /* extern */
M2C_UNK func_02109b34();                            /* extern */
M2C_UNK func_0211261c();                      /* extern */
M2C_UNK func_02112630();                      /* extern */
M2C_UNK func_02112658();       /* extern */
M2C_UNK func_0211c0f8();                            /* extern */
M2C_UNK func_0211dca0();                            /* extern */
M2C_UNK func_02120e98();                            /* extern */
M2C_UNK func_0212313c();                            /* extern */
extern void *data_021f20bc;

void func_02101048(void) {
    if (data_021f20bc != NULL) {
        if (M2C_FIELD(data_021f20bc, s32 *, 0x388) != 0) {
            func_02120e98();
            M2C_FIELD(data_021f20bc, s32 *, 0x388) = 0;
        }
        M2C_FIELD(data_021f20bc, s8 *, 0x390) = 0;
        if (M2C_FIELD(data_021f20bc, s32 *, 0x45C) != 0) {
            func_0212313c();
            M2C_FIELD(data_021f20bc, s32 *, 0x45C) = 0;
        }
        func_02103a0c();
        func_021038f8();
        func_0211c0f8();
        func_02103904();
        if (M2C_FIELD(data_021f20bc, s32 *, 0x1C) != 0) {
            func_02112658(data_021f20bc + 0x1C, 0, 0, 0);
            func_02112658(data_021f20bc + 0x1C, 3, 0, 0);
            func_02112658(data_021f20bc + 0x1C, 1, 0, 0);
            func_02112658(data_021f20bc + 0x1C, 2, 0, 0);
            func_02112630(data_021f20bc + 0x1C);
            func_0211261c(data_021f20bc + 0x1C);
            M2C_FIELD(data_021f20bc, s32 *, 0x1C) = 0;
        }
        func_0210200c();
        func_02102e6c();
        func_021051f8();
        func_02109b34();
        if (M2C_FIELD(data_021f20bc, s32 *, 0) != 0) {
            func_0211dca0();
            M2C_FIELD(data_021f20bc, s32 *, 0) = 0;
        }
        data_021f20bc = NULL;
    }
}
