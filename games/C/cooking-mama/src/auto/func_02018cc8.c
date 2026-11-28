/* compiler: 1.2/sp2p3 -nointerworking -O2,p */
/* near start: 23 diffs with profile "1.2/sp2p3 -nointerworking" */
#include "m2c.h"

s32 func_02010c34(s32, M2C_UNK);                    /* extern */
M2C_UNK func_020127d0(s32);                         /* extern */
M2C_UNK func_02018004();                            /* extern */
M2C_UNK func_0201801c();                            /* extern */
extern M2C_UNK data_020c8188;

void func_02018cc8(s32 arg0) {
    u16 temp_r0;

    if (func_02010c34(arg0, 1) != 0) {
        return;
    }
    temp_r0 = ~(1 << arg0);
    func_0201801c();
    M2C_FIELD(&data_020c8188, u16 *, 2)   = (u16) (M2C_FIELD(&data_020c8188, u16 *, 2) & temp_r0);
    M2C_FIELD(&data_020c8188, u16 *, 4)   = (u16) (M2C_FIELD(&data_020c8188, u16 *, 4) & temp_r0);
    M2C_FIELD(&data_020c8188, u16 *, 6)   = (u16) (M2C_FIELD(&data_020c8188, u16 *, 6) & temp_r0);
    M2C_FIELD(&data_020c8188, u16 *, 8)   = (u16) (M2C_FIELD(&data_020c8188, u16 *, 8) & temp_r0);
    M2C_FIELD(&data_020c8188, u16 *, 0xA) = (u16) (M2C_FIELD(&data_020c8188, u16 *, 0xA) & temp_r0);
    M2C_FIELD(&data_020c8188, u16 *, 0xC) = (u16) (M2C_FIELD(&data_020c8188, u16 *, 0xC) & temp_r0);
    func_02018004();
    func_020127d0(arg0);
}
