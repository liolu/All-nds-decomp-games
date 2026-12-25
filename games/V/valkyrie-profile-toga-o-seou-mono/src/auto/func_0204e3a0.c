/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0202085c();
extern M2C_UNK data_020b8a8c;

void func_0204e3a0(s32 arg0) {

    if (M2C_FIELD(&data_020b8a8c, void **, 0xC) != 0) {
        if (M2C_FIELD(M2C_FIELD(&data_020b8a8c, void **, 0xC), u8 *, 0x1C) == 0) {
            func_0202085c(M2C_FIELD(M2C_FIELD(&data_020b8a8c, void **, 0xC), s32 *, 0x14), arg0, 4,
                          (s32) M2C_FIELD(&data_020b8a8c, void **, 0xC));
            return;
        }
        func_0202085c(M2C_FIELD(M2C_FIELD(&data_020b8a8c, void **, 0xC), s32 *, 0x14), arg0, -4,
                      (s32) M2C_FIELD(&data_020b8a8c, void **, 0xC));
        return;
    }
    if (M2C_FIELD(M2C_FIELD(&data_020b8a8c, void **, 8), u8 *, 0x1C) == 0) {
        func_0202085c(M2C_FIELD(M2C_FIELD(&data_020b8a8c, void **, 8), s32 *, 0x14), arg0, 4,
                      (s32) M2C_FIELD(&data_020b8a8c, void **, 0xC));
        return;
    }
    func_0202085c(M2C_FIELD(M2C_FIELD(&data_020b8a8c, void **, 8), s32 *, 0x14), arg0, -4,
                  (s32) M2C_FIELD(&data_020b8a8c, void **, 0xC));
}
