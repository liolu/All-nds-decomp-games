/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    u8 unk_10[0x4];
    void *unk_14;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0xaa];
    u16 unk_ae;
} Obj;

typedef struct {
    s32 w[9];
} Copy36;

void func_01ff9efc();

void func_02091220(Obj *arg0, s32 arg1, s32 arg2, Unk2 *arg3) {
    u16 temp_r5;
    Unk1 *temp_lr;

    temp_lr = (Unk1 *) (arg0->unk_00);
    func_01ff9efc(temp_lr->unk_0c, arg1, (M2C_FIELD(temp_lr->unk_14, u8 *, 1) * 0x58) + data_021402e8, (s32) arg3);
    if (arg1 != 0) {
        *(Copy36 *) ((void *) arg2) = *(Copy36 *) &data_027e0100;
    } else {
        *(Copy36 *) ((void *) arg2) = *(Copy36 *) &data_021201fc;
    }
    temp_r5 = arg0->unk_ae;
    if (temp_r5 != 0) {
        arg3->unk_00 = (s32) (((s32) arg3->unk_00 / 4096) * temp_r5);
        arg3->unk_04 = (s32) (((s32) arg3->unk_04 / 4096) * arg0->unk_ae);
        arg3->unk_08 = (s32) (((s32) arg3->unk_08 / 4096) * arg0->unk_ae);
    }
}
