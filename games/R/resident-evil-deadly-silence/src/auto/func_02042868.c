/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x25];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
    u8 unk_3c[0x55];
    u8 unk_91;
} Unk1;

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    u8 unk_f78[0x4];
    s32 unk_f7c;
} Obj;

void func_02074ad4();
void func_020017cc();
void func_0204276c();
M2C_UNK func_02042744();                      /* extern */

void func_02042868(Unk1 *arg0) {
    s32 var_r1;
    s32 var_r2;

    func_02074ad4((s32) (s16) ((Obj *) &data_02143cc0)->unk_f74, (s32) (s16) ((Obj *) &data_02143cc0)->unk_f7c,
                  (u8 *) arg0 + 0x176, (u8 *) arg0 + 0x178);
    var_r2 = ((Obj *) &data_02143cc0)->unk_f7c - arg0->unk_38;
    if (var_r2 < 0) {
        var_r2 = 0 - var_r2;
    }
    var_r1 = ((Obj *) &data_02143cc0)->unk_f74 - arg0->unk_30;
    if (var_r1 < 0) {
        var_r1 = 0 - var_r1;
    }
    data_027e0018 = var_r1 + var_r2;
    arg0->unk_08 &= 0x1F;
    if (!(arg0->unk_0a & 1) && ((s32) data_027e0018 < 0x2710)) {
        arg0->unk_08 |= 0x40;
    }
    func_020017cc(0xFA0);
    if (arg0->unk_91 == 0) {
        func_0204276c(arg0);
    }
    func_02042744(arg0);
}
