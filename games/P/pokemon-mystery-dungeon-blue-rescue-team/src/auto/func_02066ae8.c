/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_02012c0c(); /* extern */
M2C_UNK func_0202e5a0();                         /* extern */
extern void *data_020e06e8;

void func_02066ae8(void) {
    s32 var_r0;

    M2C_FIELD(data_020e06e8, u16 *, 0x3EA) = (u16) (M2C_FIELD(data_020e06e8, u16 *, 0x3EA) & ~0x1FF);
    M2C_FIELD(data_020e06e8, u16 *, 0x3EA) = (u16) (M2C_FIELD(data_020e06e8, u16 *, 0x3EA) | 0x70);
    M2C_FIELD(data_020e06e8, u16 *, 0x3EE) = (u16) (M2C_FIELD(data_020e06e8, u16 *, 0x3EE) & 0xFFFF000F);
    M2C_FIELD(data_020e06e8, u16 *, 0x3EE) = (u16) (M2C_FIELD(data_020e06e8, u16 *, 0x3EE) | 0x700);
    var_r0                                 = M2C_FIELD(data_020e06e8, s32 *, 0x3F0) & 8;
    if (var_r0 != 0) {
        var_r0 = func_02012c0c(data_020e06e8 + 0x3E8, 0x100, 0, 0);
    }
    func_0202e5a0(var_r0);
    M2C_FIELD(data_020e06e8, s32 *, 0x3F0) = (s32) (M2C_FIELD(data_020e06e8, s32 *, 0x3F0) + 1);
}
