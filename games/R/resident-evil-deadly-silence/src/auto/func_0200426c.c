/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s8 unk_04;
    s8 unk_05;
    s16 unk_06;
    u8 unk_08[0x16];
    s16 unk_1e;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x3a8];
    void *unk_3ac;
    s32 unk_3b0;
} Obj;

M2C_UNK func_021061d8();    /* extern */
M2C_UNK func_0210626c();     /* extern */
s16 func_02110048();          /* extern */
extern M2C_UNK data_02136eb0;

void func_0200426c(s8 arg0, s32 arg1, s8 arg2, Unk1 *arg3) {
    func_021061d8(arg3, 0, 0x20);
    func_0210626c(((Obj *) &data_02136eb0)->unk_00 + 0x20, (u8 *) arg3 + 0x10, 0xE);
    arg3->unk_04 = arg0;
    arg3->unk_05 = arg2;
    arg3->unk_00 = arg1;
    arg3->unk_06 = func_02110048(&data_0213705c, arg3, 6U);
    func_0210626c(arg3, (u8 *) arg3 + 8, 8);
    if (arg2 == 1) {
        arg3->unk_1e = func_02110048(&data_0213705c, ((Obj *) &data_02136eb0)->unk_3ac,
                                     (u32) (((Obj *) &data_02136eb0)->unk_3b0 << 8) >> 8);
    }
}
