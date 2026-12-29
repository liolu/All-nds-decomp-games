/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x21];
    s8 unk_21;
} Obj;

s32 func_0209533c();                                /* extern */
M2C_UNK func_020b8324(s32);                         /* extern */

void func_020c0d3c(void) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = 0;
    temp_r0 = func_0209533c();
    switch (temp_r0) {                              /* irregular */
        case 2:
            ((Obj *) &data_0213b890)->unk_21 = 1;
            var_r4                           = 2;
            break;
        case 1:
            var_r4                           = 3;
            ((Obj *) &data_0213b890)->unk_21 = 3;
            break;
    }
    if (var_r4 != 0) {
        func_020b8324(var_r4);
    }
}
