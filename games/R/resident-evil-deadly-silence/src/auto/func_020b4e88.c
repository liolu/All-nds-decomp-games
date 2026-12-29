/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s16 unk_3c;
    s16 unk_3e;
    s16 unk_40;
    s16 unk_42;
    s16 unk_44;
    s16 unk_46;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0a;
    s16 unk_0c;
} Obj;

extern void *data_0213daa8;
extern void *data_0214d068[];
extern void *data_0214dbec[];

s32 func_020b4e88(void) {
    u8 temp_r1;
    Obj *temp_r2;
    Unk1 *var_r3;

    temp_r2       = (Obj *) data_0213daa8;
    data_0213daa8 = (u8 *) (u8 *) temp_r2 + 0xE;
    temp_r1       = temp_r2->unk_01;
    if (temp_r1 < 0x80U) {
        var_r3 = (Unk1 *) (data_0214dbec[temp_r1]);
    } else {
        var_r3 = (Unk1 *) (data_0214d068[temp_r1 - 0x80]);
    }
    var_r3->unk_42 = (s16) temp_r2->unk_02;
    var_r3->unk_44 = (s16) temp_r2->unk_04;
    var_r3->unk_46 = (s16) temp_r2->unk_06;
    var_r3->unk_30 = (s32) temp_r2->unk_08;
    var_r3->unk_34 = (s32) temp_r2->unk_0a;
    var_r3->unk_38 = (s32) temp_r2->unk_0c;
    var_r3->unk_3c = (s16) var_r3->unk_30;
    var_r3->unk_3e = (s16) var_r3->unk_34;
    var_r3->unk_40 = (s16) var_r3->unk_38;
    return 1;
}
