/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x16];
    s16 unk_16;
    s8 unk_18;
    u8 unk_19[0x3];
    M2C_UNK *unk_1c;
} Obj;

M2C_UNK func_02091d4c(M2C_UNK, void *, M2C_UNK, s32); /* extern */

void func_02072598(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    func_02091d4c(arg3, ((u16 *) &data_0213f2e8) + (arg1 + (arg2 << 5)), 1,
                  (0xFFF & ((0x20 - (arg1 * 2)) * 8)) | ((u8) arg4 << 0xC) | 0x01000000);
    ((Obj *) &data_027e01ac)->unk_1c = &data_0213f2e8;
    ((Obj *) &data_027e01ac)->unk_16 = 0x600;
    ((Obj *) &data_027e01ac)->unk_18 = 1;
}
