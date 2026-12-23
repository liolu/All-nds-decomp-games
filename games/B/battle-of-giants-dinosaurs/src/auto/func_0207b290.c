/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02077b44();                     /* extern */
M2C_UNK func_02077b60();                    /* extern */
M2C_UNK func_02077b7c();                    /* extern */
M2C_UNK func_02077b90();                     /* extern */
M2C_UNK func_02077ba4();                 /* extern */
M2C_UNK func_02077bb4();                     /* extern */
M2C_UNK func_02077bd0();                    /* extern */

void func_0207b290(void *arg0) {
    u8 temp_r1;

    func_02077bd0(M2C_FIELD(arg0, s32 *, 0x1C), 1);
    func_02077b44(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, u8 *, 0x21));
    func_02077b60(M2C_FIELD(arg0, s32 *, 0x1C), (u32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x10) >> 0x1B);
    func_02077b90(M2C_FIELD(arg0, s32 *, 0x1C), (u8) (3 - M2C_FIELD(arg0, u8 *, 0x20)));
    temp_r1 = M2C_FIELD(arg0, u8 *, 0x23);
    if ((temp_r1 == 1) && (M2C_FIELD(arg0, u8 *, 0x22) == 0)) {
        func_02077b7c(M2C_FIELD(arg0, s32 *, 0x1C), 1);
    } else if ((temp_r1 == 2) && (M2C_FIELD(arg0, u8 *, 0x22) == 0)) {
        func_02077b7c(M2C_FIELD(arg0, s32 *, 0x1C), 2);
    } else {
        func_02077b7c(M2C_FIELD(arg0, s32 *, 0x1C), 0);
    }
    func_02077bb4(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, u8 *, 0x22));
    func_02077ba4(M2C_FIELD(arg0, s32 *, 0x1C), arg0 + 0x10);
}
