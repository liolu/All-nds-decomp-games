/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u16 unk_0a;
} Unk1;

typedef struct {
    u8 unk_00[0x7ac];
    void *unk_7ac;
} Obj;

s32 func_02074030(s32 arg0, s32 arg1) {
    u16 *temp_r4;
    u16 temp_r5;
    u16 temp_r5_2;
    u8 var_r3;
    void *var_r2;

    temp_r4 = M2C_FIELD(((Obj *) &data_0214bcc0)->unk_7ac, u16 **, 0x50);
    var_r3  = (u8) *temp_r4;
    var_r2  = temp_r4 + (var_r3 * 6) + 1;
loop_1:
    var_r2 -= 0xC;
    temp_r5 = ((Unk1 *) var_r2)->unk_00;
    var_r3 -= 1;
    if ((u32) (u16) (arg0 - temp_r5) < (u32) (u16) (((Unk1 *) var_r2)->unk_04 - temp_r5)) {
        temp_r5_2 = ((Unk1 *) var_r2)->unk_02;
        if ((u32) (u16) (arg1 - temp_r5_2) < (u32) (u16) (((Unk1 *) var_r2)->unk_06 - temp_r5_2)) {
            data_027e0018 = (s32) ((Unk1 *) var_r2)->unk_08;
            data_027e0020 = (s32) ((Unk1 *) var_r2)->unk_0a;
            return (s32) var_r3;
        }
    }
    if (var_r3 == 0) {
        return 0xFF;
    }
    goto loop_1;
}
