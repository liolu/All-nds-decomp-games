/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02054648();
s32 func_020b33b0();
void func_ov144_0223655c();
s32 func_02005174();
s32 func_02004b54();
void func_0205ca48();
s32 func_ov144_02235be8();
extern M2C_UNK data_021e1ae8;
extern M2C_UNK data_021e1e1c;
extern s32 data_021ebff0;
extern M2C_UNK data_021eca10;
extern M2C_UNK func_02069520;

typedef struct {
    u32 _p : 12;
    u32 f : 12;
} BF_u32_12_12;

void func_ov144_02235a60(s32 arg0) {
    s8 *base_0;
    s32 temp_r5;

    func_02054648(arg0);
    if ((data_021ebff0 == 1) && ((((BF_u32_12_12 *) ((s8 *) ((void *) func_020b33b0(&data_021ebff0)) + (0xC8)))->f) != 0) &&
        (M2C_FIELD(arg0, u8 *, 0x45C) == 0)) {
        func_ov144_0223655c();
        if (M2C_FIELD(&data_021eca10, u8 *, 1) != 0) {
            M2C_FIELD(&data_021e1e1c, s8 *, 8) = 1;
        }
        temp_r5 = func_02004b54(func_02005174(), 0x4F);
        func_0205ca48(&data_021e1ae8, 0, func_02004b54(func_02005174(), 0x49), temp_r5, 0, 0, 0);
        base_0                         = (s8 *) &data_021e1ae8;
        *(M2C_UNK **) (base_0 + 0x310) = &func_02069520;
        *(s32 *) (base_0 + 0x314)      = 0;
        M2C_FIELD(arg0, u8 *, 0x45C)   = 1U;
    }
    if (M2C_FIELD(arg0, s32 *, 0x458) != 0) {
        func_ov144_02235be8(arg0);
    }
}
