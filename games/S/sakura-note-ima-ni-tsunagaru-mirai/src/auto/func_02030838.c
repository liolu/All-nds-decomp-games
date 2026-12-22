#include "m2c.h"

s32 func_01ffeb88();         /* extern */
M2C_UNK func_0200f5f0();                  /* extern */
M2C_UNK func_0200f6f0();                  /* extern */
M2C_UNK func_0200f7e8();                  /* extern */
M2C_UNK func_0200f854();                  /* extern */
extern M2C_UNK data_020af480;

void func_02030838(void *arg0, s32 *arg1) {
    s32 temp_r1;
    u32 *temp_r0;

    M2C_FIELD(arg0, s32 *, 0x80) = 1;
    if (arg1 != NULL) {
        if (*arg1 == 0) {
            *arg1 = func_01ffeb88(&data_020af480, (u32) *M2C_FIELD(arg0, u32 **, 0x78) >> 8, -4);
        }
        M2C_FIELD(arg0, s32 *, 0x7C) = (s32) *arg1;
    } else {
        M2C_FIELD(arg0, s32 *, 0x7C) = func_01ffeb88(&data_020af480, (u32) *M2C_FIELD(arg0, u32 **, 0x78) >> 8, -4);
    }
    temp_r0 = M2C_FIELD(arg0, u32 **, 0x78);
    temp_r1 = *temp_r0 & 0xF0;
    switch (temp_r1) {                              /* irregular */
        case 0x10:
            func_0200f5f0(temp_r0, M2C_FIELD(arg0, s32 *, 0x7C));
            break;
        case 0x20:
            func_0200f6f0(temp_r0, M2C_FIELD(arg0, s32 *, 0x7C));
            break;
        case 0x30:
            func_0200f7e8(temp_r0, M2C_FIELD(arg0, s32 *, 0x7C));
            break;
        case 0x80:
            func_0200f854(temp_r0, M2C_FIELD(arg0, s32 *, 0x7C));
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x80) = 2;
}
