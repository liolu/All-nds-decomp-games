/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov009_020bed4c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    int new_var;
    new_var = 0xA;
    *((s16 *) (((s8 *) (*((s32 *) (((s8 *) arg0) + 0x1C)))) +
               (2 * ((((u8) arg2) * (*((u8 *) (((s8 *) arg0) + 0x20)))) + ((u8) arg1))))) =
        arg3 | (((*((u8 *) (((s8 *) arg0) + 0x27))) << new_var) | ((*((u8 *) (((s8 *) arg0) + 0x26))) << 0xC));
    *((u8 *) (((s8 *) arg0) + 0x28)) = (u8) (((*((u8 *) (((s8 *) arg0) + 0x28))) & (~1)) | 1);
    return arg0;
}
