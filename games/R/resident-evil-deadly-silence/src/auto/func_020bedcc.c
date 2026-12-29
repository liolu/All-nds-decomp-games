/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    s16 unk_24;
    s16 unk_26;
    s8 unk_28;
    u8 unk_29[0x3];
    s32 unk_2c;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
} Obj;

M2C_UNK func_02106070(u16, s32, M2C_UNK);           /* extern */

void func_020bedcc(void) {
    volatile u16 sp0;

    sp0 = 0;
    func_02106070(sp0, ((Obj *) &data_0213b890)->unk_4c + 0x1A, 0x600);
    ((Unk1 *) &data_027e01ac)->unk_24 = 0;
    ((Unk1 *) &data_027e01ac)->unk_2c = (s32) (((Obj *) &data_0213b890)->unk_4c + 0x1A);
    ((Unk1 *) &data_027e01ac)->unk_26 = 0x600;
    ((Unk1 *) &data_027e01ac)->unk_28 = 1;
}
