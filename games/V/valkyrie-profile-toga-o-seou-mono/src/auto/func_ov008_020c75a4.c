/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov008_020c75a4(s32 arg0, s16 arg1, s32 arg2, s32 arg3, s8 arg4, s8 arg5, s8 arg6, s8 arg7, u8 arg8) {
    s32 temp_ip;
    void *temp_lr;
    temp_ip                                       = arg0;
    temp_ip                                       = 0x1C + temp_ip;
    temp_lr                                       = temp_ip + (arg2 * 0x10);
    *((s32 *) (((s8 *) temp_lr) + 4))             = arg3;
    *((s16 *) (((s8 *) temp_ip) + (arg2 * 0x10))) = arg1;
    *((s8 *) (((s8 *) temp_lr) + 8))              = arg5;
    *((s8 *) (((s8 *) temp_lr) + 9))              = arg4;
    *((s8 *) (((s8 *) temp_lr) + 0xA))            = arg6;
    *((s8 *) (((s8 *) temp_lr) + 0xB))            = arg7;
    *((u8 *) (((s8 *) temp_lr) + 0xC))            = arg8;
}
