/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
    u8 unk_05;
    u8 unk_06[0x10];
    s16 unk_16;
    u8 unk_18[0x8];
    s16 unk_20;
    s16 unk_22;
    s16 unk_24;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Obj;

M2C_UNK func_02016a94(void *);                      /* extern */
M2C_UNK func_02018204(u8, u8, s16, s32, M2C_UNK *, s32); /* extern */

void func_020169b8(Unk1 *arg0) {
    ((Obj *) &data_027e0054)->unk_00 = (s32) arg0->unk_20;
    ((Obj *) &data_027e0054)->unk_04 = (s32) arg0->unk_22;
    ((Obj *) &data_027e0054)->unk_08 = (s32) arg0->unk_24;
    func_02018204(arg0->unk_04, arg0->unk_05, arg0->unk_16, 0, &data_027e0054, 0);
    func_02016a94(arg0);
}
