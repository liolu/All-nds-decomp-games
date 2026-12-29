/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
} Unk2;

typedef struct {
    u8 unk_00[0x7b0];
    s32 unk_7b0;
} Unk1;

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b;
} Obj;

u8 func_0200ea0c(void *, s32, u8);                  /* extern */

void func_02049d68(Obj *arg0) {
    if (arg0->unk_09 == 0x12) {
        arg0->unk_0b = func_0200ea0c((u8 *) arg0 + 0x30, ((Unk1 *) &data_0214bcc0)->unk_7b0, arg0->unk_0b);
        return;
    }
    if (((Unk2 *) &data_0213ad98)->unk_02 == 5) {
        arg0->unk_0b = 0U;
        return;
    }
    arg0->unk_0b = func_0200ea0c((u8 *) arg0 + 0x30, ((Unk1 *) &data_0214bcc0)->unk_7b0, arg0->unk_0b);
}
