/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02020ad4();
M2C_UNK func_0201fd48();
void func_0201fc8c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r2;
    u8 temp_r0;
    s8 *new_var;
    s32 temp_r1;
    s16 var_r4;
    var_r4 = *((s16 *) (((s8 *) arg0) + 2));
    func_0201fd48(arg3);
    if (((u32) (*((u8 *) (((s8 *) arg3) + 5)))) > 9U) {
        return;
    }
    if (((s32) var_r4) > 0x20) {
        var_r4 = 0x20;
    }
    func_02020ad4(arg3, var_r4);
    if (((s32) (*((u8 *) (((s8 *) arg3) + 4)))) < ((s32) var_r4)) {
        do {
            new_var = (s8 *) (arg3 + (*((u8 *) (4 + ((s8 *) arg3)))));
            *((u8 *) (((s8 *) arg3) + 4)) += 1;
            *((s8 *) (new_var + 5)) = 0;
        } while (((s32) (*((u8 *) (((s8 *) arg3) + 4)))) < ((s32) var_r4));
    }
    var_r2 = 0;
    *((s16 *) (((s8 *) arg3) + 2)) -= (*((u8 *) (((s8 *) arg3) + 4))) - 1;
    if (((s32) (*((u8 *) (((s8 *) arg3) + 4)))) <= 0) {
        return;
    }
    do {
        temp_r1 = arg3 + var_r2;
        temp_r0 = *((u8 *) (((s8 *) temp_r1) + 5));
        var_r2 += 1;
        *((s8 *) (((s8 *) temp_r1) + 5)) = (s8) (temp_r0 + 0x30);
    } while (var_r2 < ((s32) (*((u8 *) (((s8 *) arg3) + 4)))));
}
