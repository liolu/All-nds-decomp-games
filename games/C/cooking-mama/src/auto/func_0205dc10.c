/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206e764();
s32 func_0202add4();
short func_0202f564();
M2C_UNK func_0202ec14();
extern M2C_UNK func_0205d0fc;
void func_0205dc10(void) {
    s16 new_var2;
    s32 sp8[3];
    s32 temp_r4;
    s32 temp_r0;
    s32 sp0[2];
    s8 *new_var;
    temp_r4 = func_0202f368();
    temp_r0 = func_0206e764();
    if (!(*((u16 *) (((s8 *) temp_r4) + 0x4E)))) {
        *((s16 *) (((s8 *) (*((void **) (((s8 *) temp_r4) + 0x3C)))) + 6)) = 0x40;
        *((s16 *) (((s8 *) (*((void **) (((s8 *) temp_r4) + 0x3C)))) + 8)) = 0x30;
        *((u16 *) (((s8 *) temp_r4) + 0x4E))                               = 1U;
    }
    if (1 != (*((u16 *) (((s8 *) temp_r0) + 4)))) {
        return;
    }
    *((u16 *) (((s8 *) sp0) + 4)) = *((u16 *) (((s8 *) temp_r0) + 0));
    *((s16 *) sp0)                = (s16) (*((s16 *) (((s8 *) sp0) + 4)));
    *((u16 *) (((s8 *) sp0) + 6)) = *((u16 *) (((s8 *) temp_r0) + 2));
    new_var2                      = (s16) (*((s16 *) (((s8 *) sp0) + 6)));
    *((s16 *) sp8)                = 0x18;
    temp_r0                       = new_var2;
    *((s16 *) (((s8 *) sp8) + 4)) = 0x68;
    *((s16 *) (((s8 *) sp0) + 2)) = temp_r0;
    *((s16 *) (((s8 *) sp8) + 2)) = 8;
    *((s16 *) (((s8 *) sp8) + 6)) = 0x58;
    if (func_0202add4(sp0, sp8, 88, 8) != 1) {
        return;
    }
    func_0202ec14(0xB);
    new_var                                                      = (s8 *) temp_r4;
    *((u16 *) (new_var + 0x4E))                                  = 0U;
    *((s16 *) (((s8 *) (*((void **) (new_var + 0x3C)))) + 0x1A)) = 0;
    *((s16 *) (((s8 *) (*((void **) (new_var + 0x38)))) + 0x1A)) = 0x1F;
    *((s32 *) (0x30 + new_var))                                  = func_0202f564(&func_0205d0fc, 0x10, 31);
    *((s32 *) (new_var + 0x44))                                  = (s32) ((*((s32 *) (new_var + 0x44))) + 1);
}
