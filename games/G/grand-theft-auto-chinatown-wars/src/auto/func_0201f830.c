/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201f894();
void func_0201f830(s32 arg0, void *arg1) {
    void *temp_r5;
    int new_var;
    if (((void *) 0) != (*((void **) (((s8 *) arg1) + 8)))) {
        func_0201f894(arg0, (s32) arg1);
    }
    new_var                                                             = 0x78 + arg0;
    temp_r5                                                             = new_var - 8;
    *((void **) (((s8 *) arg1) + 0xC))                                  = (void *) (*((void **) (((s8 *) temp_r5) + 0xC)));
    *((void **) (((s8 *) arg1) + 8))                                    = temp_r5;
    *((void **) (((s8 *) (*((void **) (((s8 *) temp_r5) + 0xC)))) + 8)) = arg1;
    *((void **) (((s8 *) temp_r5) + 0xC))                               = arg1;
}
