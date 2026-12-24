/* compiler: 1.2/sp4 */
#include "m2c.h"

void *func_0206eab8();
extern void *data_0210b87c;
extern s32 data_0210b8ac[];
void func_020324b4(s32 arg0) {
    int new_var;
    s16 temp_r4;
    void *temp_r0;
    s32 var_r5;
    u16 temp_r1;
    if ((*((s16 *) (((s8 *) data_0210b87c) + 4))) != 2) {
        var_r5 = 0;
    } else {
        var_r5 = 0x10;
    }
    temp_r4                           = 0x20 - (*((s16 *) (((s8 *) data_0210b87c) + 8)));
    temp_r0                           = func_0206eab8();
    *((u32 *) (((s8 *) temp_r0) + 0)) = (u32) (((*((s32 *) (((s8 *) temp_r0) + 4))) * (*((u32 *) (((s8 *) temp_r0) + 0)))) +
                                               (*((s32 *) (((s8 *) temp_r0) + 8))));
    *((s16 *) (((s8 *) data_0210b8ac[arg0]) + 6)) =
        (s16) (((u16) (((u32) ((((u32) (*((u32 *) (((s8 *) temp_r0) + 0)))) >> 0x10) * 0x3C)) >> 0x10)) + 0x63);
    temp_r0                           = func_0206eab8();
    temp_r1                           = (u16) temp_r4;
    *((u32 *) (((s8 *) temp_r0) + 0)) = (u32) (((*((s32 *) (((s8 *) temp_r0) + 4))) * (*((u32 *) (((s8 *) temp_r0) + 0)))) +
                                               (*((s32 *) (((s8 *) temp_r0) + 8))));
    switch (temp_r1) {
        default:
            temp_r1 = (u16) (((u32) ((((u32) (*((u32 *) (((s8 *) temp_r0) + 0)))) >> 0x10) * temp_r1)) >> 0x10);
            break;

        case 0:
            temp_r1 = (u16) (((u32) (*((u32 *) (((s8 *) temp_r0) + 0)))) >> 0x10);
            break;
    }

    new_var                                       = (var_r5 + 0x3F) - temp_r4;
    *((s16 *) (((s8 *) data_0210b8ac[arg0]) + 8)) = (s16) (new_var + temp_r1);
}
