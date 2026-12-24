/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c408();
s32 func_ov121_022358dc();
s32 func_0205b9bc();
void func_ov121_02235e08(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    u32 new_var;
    s32 new_var2;
    void *temp_r0;
    void *temp_r0_2;
    if (arg1 != ((void *) 0)) {
        temp_r0 = *((void **) (((s8 *) arg1) + 8));
        func_0200c408((s32) temp_r0, (*((s16 *) (((s8 *) temp_r0) + 0x18))) + 0x23,
                      (s32) (*((s16 *) (((s8 *) temp_r0) + 0x1A))));
        new_var2  = *((s32 *) (((s8 *) arg0) + 0x90));
        temp_r0_2 = (void *) func_0205b9bc((s32) arg1, func_ov121_022358dc((s32) arg0, arg2, new_var2),
                                           *((s32 *) (((s8 *) arg0) + 0x1FC)), *((s32 *) (((s8 *) arg0) + 0x200)), 0, 0);
        *((u8 *) (((s8 *) temp_r0_2) + 0x12)) =
            (u8) (((new_var = (u32) (arg3 << 0x1C)) >> 0x1A) | ((*((u8 *) (((s8 *) temp_r0_2) + 0x12))) & 3));
    }
}
