/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf44];
    void *unk_f44;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    s16 unk_92;
    s16 unk_94;
    u8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x8];
    s8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    s16 unk_a8;
} Obj;

void func_020555b4();
s32 func_020554f8();                         /* extern */
M2C_UNK func_020914e4();    /* extern */
M2C_UNK func_02091514();    /* extern */
M2C_UNK func_02091aec();            /* extern */
M2C_UNK func_020abd88();                     /* extern */
M2C_UNK func_020ad960();                            /* extern */
M2C_UNK func_020adad0();                         /* extern */
s32 func_020adce4();       /* extern */
s32 func_020adcf8();                /* extern */
M2C_UNK func_020b8210(); /* extern */
extern M2C_UNK data_02143cc0;

void func_0203a0b4(Obj *arg0) {
    s16 temp_r1;
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x93);
    switch (temp_r0) {
        case 0:
            arg0->unk_a2                = 0U;
            arg0->unk_a3                = 0;
            M2C_FIELD(arg0, u8 *, 0x93) = 1U;
            arg0->unk_a1                = 2;
            arg0->unk_98                = 3;
            arg0->unk_a6                = 0xC8;
            func_020adad0(0x8058);
            func_020ad960();
        /* fallthrough */
        case 1:
            if (func_020adce4(0, 0x400, 5) != 0) {
                func_020abd88(1);
                func_02091aec(2, 0);
                M2C_FIELD(arg0, u8 *, 0x93) = 2U;
                return;
            }
            return;
        case 2:
            arg0->unk_a2                = 0U;
            arg0->unk_a3                = 0;
            M2C_FIELD(arg0, u8 *, 0x93) = 3U;
            arg0->unk_a1                = 3;
            arg0->unk_98                = 0;
            arg0->unk_96                = 2U;
            func_020adad0(0x8053);
        /* fallthrough */
        case 3:
            func_020adcf8(0, 0x1000);
            if (((u32) arg0->unk_96 > 1U) && ((u32) arg0->unk_a2 > 3U)) {
                arg0->unk_96 = 1U;
            }
            if ((s32) arg0->unk_94 < 0) {
                if (arg0->unk_a2 == 0x19) {
                    M2C_FIELD(arg0, u8 *, 0x93) = 7U;
                }
                if (arg0->unk_a2 == 8) {
                    func_020abd88(3);
                    return;
                }
            } else {
                if (arg0->unk_a2 == 0x19) {
                    M2C_FIELD(arg0, u8 *, 0x93) = 4U;
                }
                return;
            }
            break;
        case 4:
            func_020adcf8(0, 0x1000);
            arg0->unk_a8                                                 = (s16) (arg0->unk_a8 - func_020554f8(0));
            *M2C_FIELD(((Unk1 *) &data_02143cc0)->unk_f44, s32 **, 0x10) = 0x19000;
            if ((s32) arg0->unk_a8 < 0) {
                M2C_FIELD(arg0, u8 *, 0x93) = 5U;
            }
            return;
        case 5:
            M2C_FIELD(arg0, u8 *, 0x93) = (u8) (M2C_FIELD(arg0, u8 *, 0x93) + func_020adcf8(0, 0x1000));
            return;
        case 6:
            if ((s32) arg0->unk_94 < 0) {
                M2C_FIELD(arg0, u8 *, 0x93) = 7U;
                return;
            }
            arg0->unk_90 = 1;
            arg0->unk_92 = 0;
            arg0->unk_96 = 0U;
            return;
        case 7:
            func_020b8210(3, 3, (u8 *) arg0 + 0x30, 0);
            M2C_FIELD(arg0, u8 *, 0x93) = 8U;
            arg0->unk_a8                = 0x5A;
            func_020555b4(data_027e000c);
            func_02091514((u8 *) arg0 + 0x54, 0, 0);
        /* fallthrough */
        case 8:
            func_020914e4((u8 *) arg0 + 0x54, 0x14, 0x14);
            temp_r1      = arg0->unk_a8;
            arg0->unk_a8 = (s16) (temp_r1 - 1);
            if (temp_r1 == 0) {
                M2C_FIELD(arg0, u8 *, 0x93) = 0xAU;
            }
            break;
    }
}
