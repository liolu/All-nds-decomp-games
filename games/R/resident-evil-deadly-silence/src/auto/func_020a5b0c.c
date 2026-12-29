/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09[0x27];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
} Unk1;

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
    u8 unk_3c[0x60];
    void *unk_9c;
} Obj;

s32 Sqrt();
s32 func_020a57e8();
s32 func_020539a8();                          /* extern */
void *func_02053c74();                        /* extern */
void *func_02053d1c();                              /* extern */
s32 func_020a56e8();                                /* extern */

s32 func_020a5b0c(Obj *arg0) {
    s32 sp0[5];
    s32 temp_r1;
    s32 temp_r2;
    Unk1 *var_r5;
    void *var_r4;

    if (func_020539a8(arg0->unk_9c) != 0) {
        var_r4 = arg0->unk_9c;
        goto block_4;
    }
    var_r4 = func_02053d1c();
    if (var_r4 == 0) {
        return 0;
    }
block_4:
    var_r5 = (Unk1 *) var_r4;
    do {
        var_r5 = (Unk1 *) func_02053c74(var_r5);
        if ((var_r5->unk_08 & 1) && (func_020a56e8(var_r5) != 0)) {
            temp_r2                = var_r5->unk_30 - arg0->unk_30;
            ((Unk2 *) sp0)->unk_00 = temp_r2;
            temp_r1                = var_r5->unk_38 - arg0->unk_38;
            ((Unk2 *) sp0)->unk_08 = temp_r1;
            ((Unk2 *) sp0)->unk_04 = 0;
            data_027e0004          = Sqrt((temp_r2 * temp_r2) + (temp_r1 * temp_r1));
            if (func_020a57e8(sp0) == 0) {
                arg0->unk_9c = var_r5;
                return 1;
            }
        }
    } while (var_r4 != var_r5);
    return 0;
}
