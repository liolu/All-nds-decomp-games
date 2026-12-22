/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202e874();                                /* extern */
s32 func_020302e0();                             /* extern */
M2C_UNK func_02033e88();                /* extern */
M2C_UNK func_02033eb0();       /* extern */
extern M2C_UNK data_02102378;

void func_02030148(void) {
    if (M2C_FIELD(&data_02102378, s32 *, 4) != 1) {
        return;
    }
    if ((u32) M2C_FIELD(&data_02102378, u8 *, 0x10) >= (u32) M2C_FIELD(&data_02102378, u8 *, 0xE)) {
        switch (M2C_FIELD(&data_02102378, u32 *, 0)) {
            default:
                break;
            case 0:
            case 1:
            case 2:
                if ((M2C_FIELD(&data_02102378, s8 *, 0xC) == M2C_FIELD(&data_02102378, u8 *, 0xF)) ||
                    (M2C_FIELD(&data_02102378, s8 *, 0xC) == (0x1F - M2C_FIELD(&data_02102378, u8 *, 0xF)))) {
                    func_02033eb0(0x04000050, 1, 0);
                    if (func_0202e874() == 0) {
                        func_02033e88(0x0400106C, 0);
                    }
                }
            /* fallthrough */
            case 3:
            case 4:
                if (func_020302e0(M2C_FIELD(&data_02102378, s32 *, 8)) == 1) {
                    M2C_FIELD(&data_02102378, s32 *, 4) = 0;
                }
                break;
        }
        M2C_FIELD(&data_02102378, u8 *, 0x10) = 0U;
        return;
    }
    M2C_FIELD(&data_02102378, u8 *, 0x10) = (u8) (M2C_FIELD(&data_02102378, u8 *, 0x10) + 1);
}
