/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
} Unk2;

typedef struct {
    u8 unk_00[0x88];
    s16 unk_88;
} Unk1;

typedef struct {
    u8 unk_00[0x5];
    u8 unk_05;
    u8 unk_06;
} Obj;

M2C_UNK func_02018320(void *, u8, u8, s32, M2C_UNK *, s32); /* extern */

void func_02001a0c(Obj *arg0, Unk2 *arg1) {
    func_02018320(arg1, arg0->unk_05, arg0->unk_06, (((Unk1 *) &data_02144bc0)->unk_88 - arg1->unk_44) + 0x800, &data_027e0054,
                  0);
}
