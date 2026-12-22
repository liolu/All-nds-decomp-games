/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02008374(); /* extern */
extern void *data_020ca580;

void func_02055178(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, u8 arg5, u16 arg6, s32 arg7) {
    if (M2C_FIELD(data_020ca580, s32 *, 0x1B4DC) & 0x80000000) {
        return;
    }
    func_02008374((u8) (arg0 * 8), (u8) (arg1 * 8), (u8) (arg2 * 8), (u8) (arg3 * 8), (s32) (u8) (arg4 * 8),
                  (s32) (u8) (arg5 * 8), 0, -1, (s32) arg6, 0, arg7);
}
