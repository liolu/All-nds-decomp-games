/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov112_02236c80();
void func_02011128();
extern M2C_UNK data_021818e4;
void func_ov112_0223967c(void *arg0) {
    void *temp_r1;
    s32 new_var;
    temp_r1 = *((void **) (0x974 + ((s8 *) arg0)));
    if ((*((void **) (0x974 + ((s8 *) arg0)))) != ((void *) 0)) {
        new_var                                                                    = *((s32 *) (((s8 *) temp_r1) + 0x84));
        *((s8 *) (((s8 *) (arg0 + (*((s32 *) (((s8 *) arg0) + 0xA10))))) + 0xA19)) = 1;
        if (func_ov112_02236c80((s32) arg0, new_var)) {
            func_02011128((s32) (&data_021818e4), 0x140, 0x40);
            *((void **) (((s8 *) arg0) + 0xA38)) = (void *) (*((void **) (((s8 *) arg0) + 0x974)));
            *((s32 *) (((s8 *) arg0) + 0xA3C))   = 0;
        }
        *((void **) (((s8 *) arg0) + 0x974)) = (void *) 0;
    }
}
