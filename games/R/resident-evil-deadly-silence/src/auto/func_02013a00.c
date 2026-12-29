/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x17];
    u8 unk_17;
    u8 unk_18[0x8];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    u8 unk_2c[0x2];
    u16 unk_2e;
    u16 unk_30;
    s16 unk_32;
    u8 unk_34[0x2];
    s16 unk_36;
} Unk2;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
} Obj;

s32 func_01ffb948();
void func_02013b1c();
M2C_UNK func_02013c48();                            /* extern */

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 unk_06;
} Vec16;

void func_02013a00(Unk2 *arg0) {
    Vec16 back;
    Vec16 fwd;
    u8 temp_r0;

    ((Obj *) &data_027e0028)->unk_00  = 0;
    ((Obj *) &data_027e0028)->unk_02  = 0;
    ((Obj *) &data_027e0028)->unk_04  = 0;
    ((Unk1 *) &data_027e0054)->unk_00 = (s32) arg0->unk_20;
    ((Unk1 *) &data_027e0054)->unk_04 = (s32) arg0->unk_24;
    ((Unk1 *) &data_027e0054)->unk_08 = (s32) arg0->unk_28;
    if (func_01ffb948(&data_027e0054, &data_027e0028, 3) != 0) {
        if (arg0->unk_17 == 0) {
            func_02013c48();
            func_02013b1c((s32) arg0);
            arg0->unk_17 = 0x14U;
        }
        fwd.x  = arg0->unk_32;
        fwd.y  = 0;
        fwd.z  = 0 - arg0->unk_36;
        back.x = -arg0->unk_32;
        back.y = 0;
        back.z = arg0->unk_36;
        if (func_01ffb948(&data_027e0054, &back, 3) != 0) {
            arg0->unk_36 = (s16) (0 - arg0->unk_36);
        }
        if (func_01ffb948(&data_027e0054, &fwd, 3) != 0) {
            arg0->unk_32 = (s16) (0 - arg0->unk_32);
        }
    }
    arg0->unk_2e = (u16) (arg0->unk_2e + 0x80);
    arg0->unk_30 = (u16) (arg0->unk_30 + 0x100);
    temp_r0      = arg0->unk_17;
    if (temp_r0 != 0) {
        arg0->unk_17 = (u8) (temp_r0 - 1);
    }
}
