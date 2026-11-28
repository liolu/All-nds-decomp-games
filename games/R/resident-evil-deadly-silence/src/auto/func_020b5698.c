/* compiler: 1.2/b56 -flag no-opt_arithtransformation */
/* near start: 16 diffs with profile "1.2/b56" */
#include "m2c.h"

s32 func_020b3a44(u8);
extern u8 data_0213daa8[];
extern u16 *data_0213dab8;

void func_020b5698(u16 *arg0) {
    u16 **temp_r1;
    u16 *var_r5;
    u16 temp_r4;

    var_r5                            = arg0;
    *(u16 ***) (data_0213daa8 + 0x50) = &data_0213dab8;
    *(u8 *) (data_0213daa8 + 0x248)   = 0;
    goto test;
body:
    *(u8 **) (data_0213daa8 + 0x0) = *(u8 **) (data_0213daa8 + 0x0) + 2;
inner:
    if (func_020b3a44(**(u8 **) (data_0213daa8 + 0x0)) != 0) {
        goto inner;
    }
    if (*(u8 *) (data_0213daa8 + 0x248) != 0) {
        temp_r1                           = *(u16 ***) (data_0213daa8 + 0x50) - 1;
        *(u16 ***) (data_0213daa8 + 0x50) = temp_r1;
        *(u8 **) (data_0213daa8 + 0x0)    = (u8 *) *temp_r1;
        *(u8 *) (data_0213daa8 + 0x248)   = (u8) (*(u8 *) (data_0213daa8 + 0x248) - 1);
        goto inner;
    }
    var_r5 = (u16 *) ((u8 *) var_r5 + temp_r4);
test:
    *(u8 **) (data_0213daa8 + 0x0) = (u8 *) var_r5;
    temp_r4                        = *var_r5;
    if (temp_r4 != 0) {
        goto body;
    }
}
