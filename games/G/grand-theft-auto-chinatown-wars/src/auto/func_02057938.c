/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020602d4();
s32 func_0205791c();
void func_020579bc();
void func_02057938(void *arg0, s32 arg1) {
    s16 temp_r0;
    s16 temp_r1_2;
    s16 temp_r1_3;
    s32 temp_r1;
    func_020602d4(arg0 + 0x98);
    temp_r1                           = *((s32 *) (((s8 *) (*(*((void ***) (((s8 *) arg0) + 0x88))))) + 0x7C));
    *((s16 *) (((s8 *) arg0) + 0x90)) = (s16) ((arg1 * (temp_r1 + 0x18)) - (temp_r1 + 0x39));
    temp_r0                           = (s16) func_0205791c((s32) arg0);
    temp_r1_2                         = *((s16 *) (((s8 *) arg0) + 0x90));
    if (((s32) (*((s16 *) (((s8 *) arg0) + 0x90)))) > ((s32) temp_r0)) {
        *((s16 *) (((s8 *) arg0) + 0x90)) = (s16) (temp_r1_2 - temp_r0);
    }
    temp_r1_3 = *((s16 *) (((s8 *) arg0) + 0x90));
    if (((s32) temp_r1_3) < 0) {
        *((s16 *) (((s8 *) arg0) + 0x90)) = (s16) (temp_r1_3 + temp_r0);
    }
    *((s16 *) (((s8 *) arg0) + 0x94)) = (s16) (*((s16 *) (((s8 *) arg0) + 0x90)));
    *((s16 *) (((s8 *) arg0) + 0x96)) = (s16) (*((s16 *) (((s8 *) arg0) + 0x92)));
    func_020579bc((s32) arg0);
}
