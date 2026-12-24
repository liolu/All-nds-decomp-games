/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020438bc();
void func_01ff8078();
void func_01ff8000();
void func_02040de0();
void func_020408b4(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x4C) == 0) {
        if (arg1 != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x18A) == 0) {
                M2C_FIELD(arg0, u8 *, 0x18A) = (u8) arg1;
                M2C_FIELD(arg0, s8 *, 0x18B) = (s8) arg1;
                func_020438bc(arg0);
                func_01ff8078(arg0 + 0x17C, arg0 + 0xD8, 1, arg0 + 0x1C);
                func_01ff8000(arg0 + 0x170, arg0 + 0x14C, 1, arg0 + 0x1C);
            }
        } else if (M2C_FIELD(arg0, u8 *, 0x18A) != 0) {
            func_02040de0(arg0);
        }
        M2C_FIELD(arg0, u8 *, 0x18A) = (u8) arg1;
    }
}
