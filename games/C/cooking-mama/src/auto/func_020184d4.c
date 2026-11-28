/* compiler: 1.2/sp2p3 -nointerworking -O2,p */
/* near start: 34 diffs with profile "1.2/sp2p3 -nointerworking" */
#include "m2c.h"

s32 func_02010c34(s32, M2C_UNK);                    /* extern */
M2C_UNK func_020127d0(s32);                         /* extern */
M2C_UNK func_02018004();                            /* extern */
M2C_UNK func_0201801c();                            /* extern */
extern M2C_UNK data_020c8188;

void func_020184d4(s32 arg0) {
    s32 temp_lr;
    u16 temp_r0;

    if (func_02010c34(arg0, 0) == 0) {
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
        return;
    }
    func_0201801c();
    temp_lr                               = ~(1 << arg0);
    M2C_FIELD(&data_020c8188, u16 *, 2)   = (u16) (M2C_FIELD(&data_020c8188, u16 *, 2) & temp_lr);
    M2C_FIELD(&data_020c8188, u16 *, 6)   = (u16) (M2C_FIELD(&data_020c8188, u16 *, 6) & temp_lr);
    M2C_FIELD(&data_020c8188, u16 *, 4)   = (u16) (M2C_FIELD(&data_020c8188, u16 *, 4) & temp_lr);
    M2C_FIELD(&data_020c8188, u16 *, 8)   = (u16) (M2C_FIELD(&data_020c8188, u16 *, 8) & temp_lr);
    M2C_FIELD(&data_020c8188, u16 *, 0xA) = (u16) (M2C_FIELD(&data_020c8188, u16 *, 0xA) & temp_lr);
    M2C_FIELD(&data_020c8188, u16 *, 0xC) = (u16) (M2C_FIELD(&data_020c8188, u16 *, 0xC) & temp_lr);
    func_02018004();
}
