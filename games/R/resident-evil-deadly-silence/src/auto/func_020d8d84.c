/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x704];
    u8 unk_704;
} Obj;

u8 *func_020d8e0c(u32);

u32 func_020d8d84(s32 arg0) {
    u32 var_r6;
    u32 var_r5;
    u8 *temp_r0;

    var_r5 = 0;
    if (((Obj *) &data_0213caa0)->unk_704 == 0) {
        var_r6 = var_r5;
        goto cond;
    loop:
        temp_r0 = func_020d8e0c(var_r6);
        if (temp_r0 != NULL) {
            if (*temp_r0 != arg0) {
                return 0U;
            }
            var_r5 = 1;
            goto next;
        }
        if (((Unk1 *) &data_0213d1a0)->unk_18 & (1 << var_r6)) {
            return 0U;
        }
    next:
        var_r6 += 1;
    cond:
        if (var_r6 < 4U) {
            goto loop;
        }
    }
    return var_r5;
}
