/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x928];
    s32 unk_928;
} Obj;

s32 func_020703b8(M2C_UNK *);                       /* extern */

void func_0207226c(s32 arg0) {
    if (arg0 == 0) {
        ((Obj *) &data_0214dcc0)->unk_928 = func_020703b8(&data_0211d940);
        return;
    }
    ((Obj *) &data_0214dcc0)->unk_928 = func_020703b8(&data_0211d95c);
}
