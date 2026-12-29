/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x16];
    s16 unk_16;
    s8 unk_18;
    u8 unk_19[0x3];
    M2C_UNK *unk_1c;
} Unk3;

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
    u8 unk_03;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x21];
    s8 unk_21;
    u8 unk_22[0x4];
    s16 unk_26;
    u8 unk_28[0x24];
    void *unk_4c;
} Unk1;

typedef struct {
    u8 unk_00[0x5];
    u8 unk_05;
} Obj;

M2C_UNK func_02091d4c(); /* extern */
M2C_UNK func_020b5540();                     /* extern */
M2C_UNK func_020b82fc();                     /* extern */
s32 func_020c0148();                             /* extern */
M2C_UNK func_020c4798();                     /* extern */
s32 func_020cbd18();               /* extern */
M2C_UNK func_020cbe0c();                            /* extern */
M2C_UNK func_020cc1d0();                            /* extern */
s32 func_020cc578();                                /* extern */
s32 func_020cc5b8();                             /* extern */

void func_020cc818(void) {
    s32 temp_r0;

    if (data_0213ad84 == 0) {
        temp_r0 = ((Obj *) &data_0213ad98)->unk_05 & 0x80;
        if (temp_r0 != 0) {
            func_020cc5b8(temp_r0);
            return;
        }
        *(s32 *) 0x04000000 &= ~0xE000;
        if (func_020c0148(((Unk1 *) &data_0213b890)->unk_4c + 0x5A0) == 1) {
            func_020c4798(2);
            return;
        }
        if ((u32) M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, u8 *, 0x573) < 2U) {
            if (((Unk2 *) &data_0213ae4c)->unk_08 != 1) {
                M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, u16 *, 0x450) = 0U;
                M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, u16 *, 0x452) = 0U;
                M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, u16 *, 0x454) = 0U;
                M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, u16 *, 0x456) = 0U;
                M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, u8 *, 0x572)  = 0U;
            } else {
                if ((((Unk2 *) &data_0213ae4c)->unk_02 != 0) && ((u32) ((Unk2 *) &data_0213ae4c)->unk_06 < 0x78U) &&
                    ((u32) ((Unk2 *) &data_0213ae4c)->unk_06 > 0x14U)) {
                    M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, u16 *, 0x450) = (u16) ((Unk2 *) &data_0213ae4c)->unk_04;
                    M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, u16 *, 0x452) = (u16) ((Unk2 *) &data_0213ae4c)->unk_06;
                    M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, u8 *, 0x572)  = 1U;
                }
                M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, u16 *, 0x454) = (u16) ((Unk2 *) &data_0213ae4c)->unk_04;
                M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, u16 *, 0x456) = (u16) ((Unk2 *) &data_0213ae4c)->unk_06;
                if (func_020cbd18((s16) M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, u16 *, 0x452),
                                  ((Unk2 *) &data_0213ae4c)->unk_06, 0x10) == 0) {
                    M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, u8 *, 0x572) = 0U;
                }
            }
            func_020cbe0c();
        } else if ((func_020cc578() == 1) && (func_020cc5b8() != 1)) {
            ((Unk1 *) &data_0213b890)->unk_26                         = 0x1E;
            ((Unk1 *) &data_0213b890)->unk_21                         = 1;
            M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, s8 *, 0x584) = 2;
            func_02091d4c(0xE79F, &data_0213f4f8, 1, 0x01009080);
            ((Unk3 *) &data_027e01ac)->unk_1c = &data_0213f2e8;
            ((Unk3 *) &data_027e01ac)->unk_16 = 0x600;
            ((Unk3 *) &data_027e01ac)->unk_18 = 1;
            func_020b82fc(0xB8);
        }
        if (M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, u8 *, 0x572) != 0) {
            func_020cc1d0();
        }
        if (func_020cc5b8() == 1) {
            ((Unk1 *) &data_0213b890)->unk_26 = 0x5A;
            func_020b82fc(0xB7);
            func_020b5540(1);
            ((Unk1 *) &data_0213b890)->unk_21                         = 2;
            M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, s8 *, 0x584) = 1;
            func_02091d4c(0xE79E, &data_0213f4f8, 1, 0x01009080);
            ((Unk3 *) &data_027e01ac)->unk_1c = &data_0213f2e8;
            ((Unk3 *) &data_027e01ac)->unk_16 = 0x600;
            ((Unk3 *) &data_027e01ac)->unk_18 = 1;
        }
    }
}
