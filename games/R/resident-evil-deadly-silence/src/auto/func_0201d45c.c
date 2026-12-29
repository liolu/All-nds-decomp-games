/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfda];
    u8 unk_fda;
} Obj;

s32 func_020d9764(M2C_UNK *);                       /* extern */
s32 func_020d98fc(s16, s16, M2C_UNK *);             /* extern */

s32 func_0201d45c(s32 arg0, s32 arg1) {
    s32 ret;

    if (((Obj *) &data_02143cc0)->unk_fda != 0) {
        ret = 0;
        goto end;
    }
    if (func_020d98fc(arg0, arg1, &data_02144c34) == 0) {
        ret = 0;
        goto end;
    }
    if (func_020d9764(&data_02144c34) == 0) {
        ret = 1;
    } else {
        ret = 0;
    }
end:
    return ret;
}
