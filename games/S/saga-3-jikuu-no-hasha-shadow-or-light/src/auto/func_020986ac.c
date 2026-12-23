/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02091e7c();                 /* extern */
M2C_UNK func_02091e80();                 /* extern */
M2C_UNK func_02092584();                      /* extern */
s32 func_020963ac();                          /* extern */
extern M2C_UNK data_0214b9a0;

void func_020986ac(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            if (((u32) (M2C_FIELD(&data_0214b9a0, s32 *, 0x7C) << 0x18) >> 0x1F) == 0) {
                M2C_FIELD(arg0, s16 *, 0x1CE) = -1;
                M2C_FIELD(arg0, u8 *, 0x1D4)  = 0U;
                M2C_FIELD(arg0, s8 *, 0x2E4)  = 0;
            }
            func_02091e7c(arg0 + 0x11C, M2C_FIELD(arg0, s16 *, 0x1CE));
            M2C_FIELD(arg0, u8 *, 0x138) = (u8) M2C_FIELD(arg0, u8 *, 0x1D4);
            if (func_020963ac(arg0) != 3) {
                func_02092584(arg0 + 0x11C);
                return;
            }
            return;
        case 2:
            func_02091e7c(arg0 + 0x11C, M2C_FIELD(arg0, s16 *, 0x1D0));
            M2C_FIELD(arg0, u8 *, 0x138) = (u8) M2C_FIELD(arg0, u8 *, 0x1D4);
            if (func_020963ac(arg0) != 3) {
                func_02092584(arg0 + 0x11C);
                return;
            }
            break;
        case 1:
            if (((u32) (M2C_FIELD(&data_0214b9a0, s32 *, 0x7C) << 0x18) >> 0x1F) == 0) {
                M2C_FIELD(arg0, s16 *, 0x1D2) = 0;
            }
            func_02091e80(arg0 + 0x11C, M2C_FIELD(arg0, s16 *, 0x1D2));
            break;
    }
}
