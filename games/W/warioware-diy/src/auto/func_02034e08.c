/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200274c();                            /* extern */
M2C_UNK func_0200c390();          /* extern */
extern M2C_UNK data_020c975c;
extern M2C_UNK data_021a2760;

void func_02034e08(void *arg0) {
    func_0200c390(&data_021a2760, 0x19);
    if (M2C_FIELD(arg0, s32 *, 0xDC) != -1) {
        func_0200c390(&data_021a2760);
    }
    M2C_FIELD(arg0, s32 *, 0xDC) = -1;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_0200274c();
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xCC)          = 0;
    M2C_FIELD(arg0, s32 *, 0xD0)          = -1;
    M2C_FIELD(arg0, s32 *, 0xD4)          = 0;
    M2C_FIELD(arg0, s32 *, 0xD8)          = 0;
    M2C_FIELD(arg0, s32 *, 8)             = 0;
    M2C_FIELD(&data_020c975c, s8 *, 0x78) = 1;
}
