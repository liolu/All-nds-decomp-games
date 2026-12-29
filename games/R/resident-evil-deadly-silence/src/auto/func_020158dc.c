/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfd4];
    u8 unk_fd4;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
    u8 unk_05[0x9];
    u16 unk_0e;
    u8 unk_10[0x2];
    s16 unk_12;
    u8 unk_14[0xa];
    u8 unk_1e;
    u8 unk_1f;
    s16 unk_20;
    s16 unk_22;
    s16 unk_24;
    u8 unk_26[0x66];
    s32 unk_8c;
    void *unk_90;
    s32 unk_94;
    s32 unk_98;
} Obj;

s32 func_02000d40(M2C_UNK, s16, s16);               /* extern */
M2C_UNK func_020153a4(void *);                      /* extern */

void func_020158dc(Obj *arg0) {
    s32 temp_r1;

    arg0->unk_04 = (u8) (arg0->unk_04 - 1);
    if (arg0->unk_04 == 0) {
        arg0->unk_04 = 4U;
        arg0->unk_90 = (void *) (arg0->unk_8c + 0x1C);
        arg0->unk_1f = (u8) M2C_FIELD(arg0->unk_90, u8 *, 0);
        arg0->unk_1e = (u8) M2C_FIELD(arg0->unk_90, u8 *, 1);
        arg0->unk_98 = (s32) (arg0->unk_94 + (arg0->unk_1f * 4));
    }
    temp_r1 = arg0->unk_22 + arg0->unk_12;
    if (temp_r1 >= -0x960) {
        if (temp_r1 >= 0) {
            func_020153a4(arg0);
            arg0->unk_0e = (u16) (arg0->unk_0e | 0x4007);
        }
        if ((((Unk1 *) &data_02143cc0)->unk_fd4 == 1) && (func_02000d40(0x384, arg0->unk_20, arg0->unk_24) != 0)) {
            func_020153a4(arg0);
        }
    }
}
