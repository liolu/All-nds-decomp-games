/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfc];
    s32 unk_fc;
} Unk1;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
} Obj;

M2C_UNK func_0200e530(M2C_UNK *, u16, u16, u16);    /* extern */
M2C_UNK func_0210616c(M2C_UNK *, M2C_UNK *);        /* extern */

void func_020a02d8(Obj *arg0) {
    func_0200e530(&data_027e0124, (u16) (arg0->unk_00 * 0x10), (u16) ((0 - arg0->unk_02) * 0x10),
                  (u16) ((0 - arg0->unk_04) * 0x10));
    func_0210616c(&data_027e0124, &data_02154460);
    ((Unk1 *) &data_021543a4)->unk_fc = (s32) (((Unk1 *) &data_021543a4)->unk_fc & ~0xA4);
}
