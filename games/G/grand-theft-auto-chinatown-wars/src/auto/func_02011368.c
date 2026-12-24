/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;
void func_02011368(void *arg0) {
    void *new_var3;
    s8 *new_var2;
    void *temp_r2;
    s16 *new_var4;
    void *temp_r3;
    s8 *new_var;
    void *temp_r4;
    void *temp_r5_2;
    void *temp_r5_3;
    *((s8 *) (((s8 *) arg0) + 0x2C64)) = 0;
    new_var2                           = (s8 *) (((s8 *) arg0) + 0x2C64);
    temp_r3                            = *((M2C_UNK *) (((s8 *) (&data_027e06f8)) + (data_027e06f4 * 4)));
    if (temp_r3 != ((void *) 0)) {
        temp_r2  = *((void **) (((s8 *) temp_r3) + 0xDE8));
        new_var3 = (void *) 0;
        if (temp_r2 != new_var3) {
            *new_var2                                      = 1;
            new_var2                                       = temp_r2 + 0x6C;
            *((s16 *) (((s8 *) arg0) + 0x2C4A))            = (s16) (*((s32 *) (((s8 *) temp_r2) + 0x6C)));
            *(new_var4 = (s16 *) (((s8 *) arg0) + 0x2C4C)) = (s16) (*((s32 *) (((s8 *) new_var2) + 4)));
            *((s16 *) (((s8 *) arg0) + 0x2C4E))            = (s16) (*((s32 *) (((s8 *) new_var2) + 8)));
            new_var                                        = ((s8 *) temp_r2) + 0x78;
            temp_r5_2                                      = temp_r2 + 0x60;
            *((s16 *) (((s8 *) arg0) + 0x2C44))            = (s16) (*((s32 *) (((s8 *) temp_r2) + 0x60)));
            *((s16 *) (((s8 *) arg0) + 0x2C46))            = (s16) (*((s32 *) (((s8 *) temp_r5_2) + 4)));
            *((s16 *) (((s8 *) arg0) + 0x2C48))            = (s16) (*((s32 *) (((s8 *) temp_r5_2) + 8)));
            temp_r5_3                                      = temp_r2 + 0x78;
            *((s16 *) (((s8 *) arg0) + 0x2C50))            = (s16) (*((s32 *) new_var));
            *((s16 *) (((s8 *) arg0) + 0x2C52))            = (s16) (*((s32 *) (((s8 *) temp_r5_3) + 4)));
            *((s16 *) (((s8 *) arg0) + 0x2C54))            = (s16) (*((s32 *) (((s8 *) temp_r5_3) + 8)));
            temp_r4                                        = temp_r2 + 0x84;
            *((s32 *) (((s8 *) arg0) + 0x2C58))            = (s32) (*((s32 *) (((s8 *) temp_r2) + 0x84)));
            *((s32 *) (((s8 *) arg0) + 0x2C5C))            = (s32) (*((s32 *) (((s8 *) temp_r4) + 4)));
            *((s32 *) (((s8 *) arg0) + 0x2C60))            = (s32) (*((s32 *) (((s8 *) temp_r4) + 8)));
        }
    }
}
