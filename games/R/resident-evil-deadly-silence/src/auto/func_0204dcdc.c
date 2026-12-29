/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x17e];
    u8 unk_17e;
    u8 unk_17f[0x10];
    s8 unk_18f;
} Unk3;

typedef struct {
    u8 unk_00[0xd8];
    s16 unk_d8;
} Unk2;

typedef struct {
    u8 unk_00[0x17e];
    u8 unk_17e;
    s8 unk_17f;
} Unk1;

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
    u8 unk_3c[0x54];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
    s16 unk_94;
    u8 unk_96[0x6];
    void *unk_9c;
} Obj;

M2C_UNK func_01ffd214(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_0204b4c0(void *);                      /* extern */
s32 func_0204db14(void *);                          /* extern */
s32 func_0204dbb0(void *);                          /* extern */
s32 func_0204dc40(void *);                          /* extern */
s32 func_020ad804();                                /* extern */
s32 func_020d9764(M2C_UNK *);                       /* extern */

void func_0204dcdc(Obj *arg0) {
    Unk3 *temp_r1;
    Unk1 *temp_r2;

    func_01ffd214(&data_02144c34, 0x30);
    if (func_020ad804() != 0) {
        data_027e0020 = func_020d9764(&data_02144c34);
        if (func_0204dc40(arg0) != 0) {
            arg0->unk_90 = 1;
            arg0->unk_91 = 1;
            arg0->unk_92 = 2;
            arg0->unk_93 = 0;
        }
        if (func_0204dbb0(arg0) != 0) {
            arg0->unk_90 = 1;
            arg0->unk_91 = 1;
            arg0->unk_92 = 2;
            arg0->unk_93 = 0;
        }
        if ((s32) data_027e0018 < 0x1B58) {
            temp_r2 = (Unk1 *) (arg0->unk_9c);
            if ((s32) temp_r2->unk_17f > 4) {
                if (((s32) arg0->unk_38 < 0x4A38) || (temp_r2->unk_17e == 0)) {
                    arg0->unk_90 = 1;
                    arg0->unk_91 = 1;
                    arg0->unk_92 = 3;
                    arg0->unk_93 = 0;
                } else {
                    arg0->unk_90                         = 1;
                    arg0->unk_91                         = 1;
                    arg0->unk_92                         = 8;
                    arg0->unk_93                         = 0;
                    M2C_FIELD(arg0->unk_9c, s8 *, 0x17F) = 0;
                }
            }
        }
        if (func_0204db14(arg0) != 0) {
            arg0->unk_90 = 1;
            arg0->unk_91 = 1;
            arg0->unk_92 = 4;
            arg0->unk_93 = 0;
        }
        if ((s32) (((Unk2 *) &data_02144bc0)->unk_d8 - 0xA) < 0) {
            temp_r1 = (Unk3 *) (arg0->unk_9c);
            if (temp_r1->unk_17e == 0) {
                temp_r1->unk_18f = 1;
                arg0->unk_90     = 1;
                arg0->unk_91     = 1;
                arg0->unk_92     = 3;
                arg0->unk_93     = 0;
            }
        }
        if ((u32) M2C_FIELD(arg0->unk_9c, u8 *, 0x192) > 0x64U) {
            arg0->unk_90 = 1;
            arg0->unk_91 = 1;
            arg0->unk_92 = 8;
            arg0->unk_93 = 0;
        }
        if ((s32) arg0->unk_94 < 0xAF0) {
            arg0->unk_90 = 1;
            arg0->unk_91 = 1;
            arg0->unk_92 = 7;
            arg0->unk_93 = 0;
        }
    }
    func_0204b4c0(arg0);
}
