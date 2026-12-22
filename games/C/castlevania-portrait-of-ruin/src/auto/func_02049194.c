/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200ef40();                            /* extern */
extern void *data_020ca580;

void func_02049194(void *arg0, s16 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s16 *, 0x84) = arg1;
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(data_020ca580, s32 *, 0x1B78C) + (arg2 << 0xC));
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(data_020ca580, s32 *, 0x1B790) + (arg3 << 0xC));
    M2C_FIELD(arg0, s32 *, 0x38) = arg4;
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) - M2C_FIELD(data_020ca580, s32 *, 0x1B798));
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) - M2C_FIELD(data_020ca580, s32 *, 0x1B79C));
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
    func_0200ef40();
}
