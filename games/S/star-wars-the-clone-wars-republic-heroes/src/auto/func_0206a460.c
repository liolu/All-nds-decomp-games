/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020552a8();               /* extern */
M2C_UNK func_0206a328();               /* extern */
s32 func_0206ab28();                             /* extern */
M2C_UNK func_0206ab7c();                            /* extern */

void func_0206a460(void *arg0, void *arg1) {
    if (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x68) + (M2C_FIELD(arg1, s32 *, 0) * 8)), s32 *, 4) != 0) {
        func_0206ab7c();
    }
    func_0206a328(M2C_FIELD(arg0, s32 *, 0x68) + (M2C_FIELD(arg1, s32 *, 0) * 8), M2C_FIELD(arg1, s32 *, 4),
                  func_0206ab28(0xC * M2C_FIELD(arg1, s32 *, 4)));
    func_020552a8(M2C_FIELD(arg1, s32 *, 8),
                  M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x68) + (M2C_FIELD(arg1, s32 *, 0) * 8)), s32 *, 4),
                  0xC * M2C_FIELD(arg1, s32 *, 4));
}
