/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk1;

typedef struct {
    s8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
    s32 unk_04;
} Obj;

u16 func_0200d514(u16, M2C_UNK, u16);               /* extern */
void *func_0200da8c(s32);                           /* extern */

void func_020b766c(s32 arg0, s32 arg1) {
    Unk1 *temp_r5;
    Obj *temp_r4;

    temp_r4 = (Obj *) ((arg0 * 0xC) + (s32) &data_0213aca8);
    temp_r5 = (Unk1 *) func_0200da8c(temp_r4->unk_04);
    if (temp_r4->unk_01 != 0) {
        func_0200d514((u16) temp_r4->unk_04, 0, arg1);
        temp_r4->unk_02 = (u8) temp_r5->unk_04;
        temp_r4->unk_00 = 0x10;
        temp_r4->unk_01 = 0x10U;
    }
}
