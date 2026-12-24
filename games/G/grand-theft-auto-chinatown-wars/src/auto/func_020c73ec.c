/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff80c4();
void func_020c73ec(void *arg0, s32 arg1) {
    void *temp_r2;
    func_01ff80c4(arg0 + 0x11C, arg1);
    temp_r2                           = arg1 + 0x30;
    *((s32 *) (((s8 *) arg0) + 0xB4)) = (s32) (*((s32 *) (((s8 *) arg1) + 0x30)));
    *((s32 *) (((s8 *) arg0) + 0xB8)) = (s32) (*((s32 *) (((s8 *) temp_r2) + 4)));
    *((s32 *) (((s8 *) arg0) + 0xBC)) = (s32) (*((s32 *) (((s8 *) temp_r2) + 8)));
    temp_r2                           = ((s8 *) arg0) + 0xB8;
    *((s32 *) (0xB8 + ((s8 *) arg0))) = (s32) ((*((s32 *) temp_r2)) - 0x2000);
}
