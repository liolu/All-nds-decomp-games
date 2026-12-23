/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003868();                         /* extern */
extern M2C_UNK data_020b9858;

void func_020038ac(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0x31:
        case 0x32:
            M2C_FIELD(&data_020b9858, u8 *, 1) = (u8) (M2C_FIELD(&data_020b9858, u8 *, 1) + 1);
            if ((u32) M2C_FIELD(&data_020b9858, u8 *, 1) >= 5U) {
                func_02003868(0x31);
                if ((u32) M2C_FIELD(&data_020b9858, u8 *, 1) >= 0xFU) {
                    func_02003868(0x32);
                    return;
                }
            }
            return;
        case 0x33:
            M2C_FIELD(&data_020b9858, u8 *, 0) = (u8) (M2C_FIELD(&data_020b9858, u8 *, 0) + 1);
            if ((u32) M2C_FIELD(&data_020b9858, u8 *, 0) >= 5U) {
                func_02003868(0x33);
            }
            break;
    }
}
