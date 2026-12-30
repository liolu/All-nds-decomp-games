#include "m2c.h"

void func_0209a8fc();
void func_02082cac(short arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r2;
    func_0209a8fc((arg0 + 0x194) + (arg1 * 0x10), (arg0 + 0x190) + (arg1 * 0x10));
    temp_r2                                 = arg0 + 0x19A;
    temp_r1                                 = arg1;
    temp_r1                                 = temp_r1 * ((unsigned int) 0x10);
    *((u16 *) (((s8 *) temp_r2) + temp_r1)) = (*((u16 *) (((s8 *) temp_r2) + temp_r1))) - 1;
}
