/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0202085c();
extern M2C_UNK data_020b8a8c;

void func_0204e498(s32 arg0, s32 arg1) {

    if (M2C_FIELD(&data_020b8a8c, void **, 0xC) != 0) {
        if (M2C_FIELD(M2C_FIELD(&data_020b8a8c, void **, 0xC), u8 *, 0x1C) == 0) {
            func_0202085c(M2C_FIELD(M2C_FIELD(&data_020b8a8c, void **, 0xC), s32 *, 0x14), arg0, arg1);
            return;
        }
        func_0202085c(M2C_FIELD(M2C_FIELD(&data_020b8a8c, void **, 0xC), s32 *, 0x14), arg0, 0 - arg1);
        return;
    }
    if (M2C_FIELD(M2C_FIELD(&data_020b8a8c, void **, 8), u8 *, 0x1C) == 0) {
        func_0202085c(M2C_FIELD(M2C_FIELD(&data_020b8a8c, void **, 8), s32 *, 0x14), arg0, arg1);
        return;
    }
    func_0202085c(M2C_FIELD(M2C_FIELD(&data_020b8a8c, void **, 8), s32 *, 0x14), arg0, 0 - arg1);
}
