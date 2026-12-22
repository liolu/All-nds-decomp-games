#include "m2c.h"

M2C_UNK func_020843f0(); /* extern */

void func_02088bd8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s16 arg5, s16 arg6) {
    func_020843f0((u8) M2C_FIELD(arg0, s32 *, 8), (u8) M2C_FIELD(arg0, s32 *, 0xC), (u8) M2C_FIELD(arg0, s32 *, 0x10),
                  (u8) M2C_FIELD(arg0, s32 *, 0x14), (s32) (u8) (M2C_FIELD(arg0, s32 *, 0) + arg5),
                  (s32) (u8) (M2C_FIELD(arg0, s32 *, 4) + arg6), arg1, arg4, arg3);
}
