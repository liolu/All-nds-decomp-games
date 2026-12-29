/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    void *unk_00;
    u8 unk_04[0x94];
    u8 unk_98;
    u8 unk_99[0x9];
    s8 unk_a2;
} Obj;

s32 func_02075738();
void func_02091184();

void func_02090b7c(s8 arg0) {
    s32 temp_lr;
    s32 temp_r4;

    if (arg0 != 0) {
        temp_lr                                                   = arg0 - 1;
        temp_r4                                                   = ((Obj *) data_027e000c)->unk_98;
        ((Obj *) data_027e000c)->unk_98                           = 0U;
        ((Obj *) data_027e000c)->unk_a2                           = temp_lr;
        *M2C_FIELD(((Obj *) data_027e000c)->unk_00, s32 **, 0x10) = temp_lr << 0xC;
        func_02075738(0, 0x1000);
        ((Obj *) data_027e000c)->unk_98 = temp_r4;
        return;
    }
    func_02091184(data_027e000c, 0);
    ((Obj *) data_027e000c)->unk_a2                           = arg0;
    *M2C_FIELD(((Obj *) data_027e000c)->unk_00, s32 **, 0x10) = arg0 << 0xC;
}
