/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

extern s32 data_027e0020;

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
    u8 unk_3c[0x55];
    s8 unk_91;
    u8 unk_92;
    s8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
} Unk1;

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
} Obj;

extern void **data_02137338;
extern void *data_027e000c;

void func_0202f10c(void) {
    s32 var_ip;
    s32 var_r1;
    Obj *temp_r3;

    temp_r3 = (Obj *) (*data_02137338);
    var_ip  = temp_r3->unk_38 - ((Unk1 *) data_027e000c)->unk_38;
    if (var_ip < 0) {
        var_ip = 0 - var_ip;
    }
    var_r1 = temp_r3->unk_30 - ((Unk1 *) data_027e000c)->unk_30;
    if (var_r1 < 0) {
        var_r1 = 0 - var_r1;
    }
    data_027e0020 = var_r1 + var_ip;
    if (((Unk1 *) data_027e000c)->unk_92 != 8) {
        ((Unk1 *) data_027e000c)->unk_93 = 0;
        ((Unk1 *) data_027e000c)->unk_98 = 7;
    }
    ((Unk1 *) data_027e000c)->unk_92 = 8U;
    ((Unk1 *) data_027e000c)->unk_91 = 0;
}
