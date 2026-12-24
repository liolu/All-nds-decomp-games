#include "m2c.h"

void func_020a6398();
s32 func_020a63e0();
s32 func_020afc34(void *arg0) {
    s16 temp_r1;
    s16 *new_var;
    temp_r1 = *((s16 *) (((s8 *) arg0) + 0x6E0));
    switch (temp_r1) {
        case 0:
            *((s16 *) (((s8 *) arg0) + 0x6E2)) = 0;
            *((s16 *) (((s8 *) arg0) + 0x6E0)) = (s16) ((*((s16 *) (((s8 *) arg0) + 0x6E0))) + 1);

        case 1:
            func_020a6398(arg0 + 0x6B0, 6, (s32) (*((s16 *) (((s8 *) arg0) + 0x6E2))), 0);
            *((s16 *) (((s8 *) arg0) + 0x6E0)) = (s16) ((*((s16 *) (((s8 *) arg0) + 0x6E0))) + 1);

        case 2:
            if (func_020a63e0(arg0 + 0x6B0) != 0) {
                new_var  = (s16 *) (((s8 *) arg0) + 0x6E2);
                *new_var = (s16) ((*new_var) + 1);
                if ((*new_var) == 6) {
                    *((s16 *) (((s8 *) arg0) + 0x6E0)) = 0;
                    return 1;
                }
                *((s16 *) (((s8 *) arg0) + 0x6E0)) = 1;
            }

        default:
            return 0;
            return 0;
    }
}
