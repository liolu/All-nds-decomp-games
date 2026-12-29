/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x26];
    s16 unk_26;
    s8 unk_28;
    u8 unk_29[0x3];
    M2C_UNK *unk_2c;
} Obj;

M2C_UNK func_02091d4c(M2C_UNK, void *, u16, s32);   /* extern */

void func_02093b10(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3, u16 arg4) {
    func_02091d4c(arg3, ((u16 *) &data_0213f2e8) + (arg1 + (arg2 << 5)), arg4,
                  (0xFFF & ((0x20 - (arg1 * 2)) * 8)) | 0x02009000);
    ((Obj *) &data_027e01ac)->unk_2c = &data_0213f2e8;
    ((Obj *) &data_027e01ac)->unk_26 = 0x600;
    ((Obj *) &data_027e01ac)->unk_28 = 1;
}
