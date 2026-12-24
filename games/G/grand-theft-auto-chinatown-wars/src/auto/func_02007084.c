/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02007084(s32 arg0, s32 arg1, void *arg2) {
    void *temp_r1;
    void *temp_r1_3;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r1_2;
    int new_var;
    temp_r2                                                     = (s8 *) arg2;
    *((s16 *) (((s8 *) (arg0 + (arg1 * 8))) + 0x400))           = (s16) (*((s16 *) (temp_r2 + 0)));
    *((s16 *) (((s8 *) (arg0 + (new_var = arg1 * 8))) + 0x402)) = (s16) (*((s16 *) (temp_r2 + 2)));
    *((s16 *) (((s8 *) (arg0 + new_var)) + 0x404))              = (s16) (*((s16 *) (temp_r2 + 4)));
    *((s16 *) (((s8 *) (arg0 + new_var)) + 0x406))              = (s16) (*((s16 *) (temp_r2 + 6)));
    temp_r2_2                                                   = arg0 + (arg1 << 5);
    *((s32 *) (((s8 *) temp_r2_2) + 4)) =
        (s32) (((u16) (*((s32 *) (((s8 *) temp_r2_2) + 4)))) | ((*((s16 *) (temp_r2 + 8))) << 0x10));
    arg1    = arg1 * 4;
    temp_r1 = arg0 + ((arg1 + 1) * 8);
    *((s32 *) (((s8 *) temp_r1) + 4)) =
        (s32) (((u16) (*((s32 *) (((s8 *) temp_r1) + 4)))) | ((*((s16 *) (temp_r2 + 0xA))) << 0x10));
    temp_r1_2 = arg0 + ((arg1 + 2) * 8);
    *((s32 *) (((s8 *) temp_r1_2) + 4)) =
        (s32) (((u16) (*((s32 *) (((s8 *) temp_r1_2) + 4)))) | ((*((s16 *) (temp_r2 + 0xC))) << 0x10));
    temp_r1_3 = arg0 + ((arg1 + 3) * 8);
    *((s32 *) (((s8 *) temp_r1_3) + 4)) =
        (s32) (((u16) (*((s32 *) (((s8 *) temp_r1_3) + 4)))) | ((*((s16 *) (temp_r2 + 0xE))) << 0x10));
}
