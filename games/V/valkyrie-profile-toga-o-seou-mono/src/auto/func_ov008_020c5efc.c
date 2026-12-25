/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_020279cc();
void func_ov008_020c5efc(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, u8 *, 0x2e) = (u8) arg1;
    M2C_FIELD(arg0, s8 *, 0x2f) = (s8) arg2;
    func_020279cc(M2C_FIELD(arg0, s32 *, 0x4c), (s32) M2C_FIELD(arg0, u8 *, 0x2C), (s32) M2C_FIELD(arg0, u8 *, 0x2D),
                  (s32) M2C_FIELD(arg0, u8 *, 0x2e), (s32) (u8) arg2, 0x20, (s32) M2C_FIELD(arg0, u16 *, 0x28),
                  M2C_FIELD(arg0, s32 *, 0x40));
}
