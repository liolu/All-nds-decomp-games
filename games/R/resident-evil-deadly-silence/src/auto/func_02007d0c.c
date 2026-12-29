/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    u8 unk_10[0x8];
    s32 unk_18;
    s32 unk_1c;
    u32 unk_20;
    s32 unk_24;
    u8 unk_28[0x10];
    u32 unk_38;
    u8 unk_3c[0x4];
    s32 unk_40;
} Unk1;

typedef struct {
    u8 unk_00[0x3980];
    s32 unk_3980;
} Obj;

M2C_UNK func_02103a58();                      /* extern */
M2C_UNK func_0210469c();                    /* extern */

void func_02007d0c(Unk1 *arg0) {
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r7;
    u32 temp_r0;

    if (((Obj *) data_02137298)->unk_3980 != 0) {
        func_02103a58(data_02137298 + 0x1C58);
        return;
    }
    temp_r0 = (u32) arg0->unk_20 / (u32) arg0->unk_38;
    temp_r2 = temp_r0 * arg0->unk_24;
    temp_r6 = arg0->unk_18 + temp_r2;
    if (arg0->unk_1c == 0) {
        var_r7 = 0;
    } else {
        var_r7 = arg0->unk_1c + temp_r2;
    }
    func_0210469c(temp_r6, temp_r0);
    func_0210469c(var_r7, temp_r0);
    M2C_FIELD((s32) arg0, M2C_UNK(**)(s32, s32, u32, s32, s32), 0x3C)(temp_r6, var_r7, temp_r0, arg0->unk_0c, arg0->unk_40);
    temp_r1 = arg0->unk_24;
    if (temp_r1 == (arg0->unk_38 - 1)) {
        var_r0 = 0;
    } else {
        var_r0 = temp_r1 + 1;
    }
    arg0->unk_24 = var_r0;
}
