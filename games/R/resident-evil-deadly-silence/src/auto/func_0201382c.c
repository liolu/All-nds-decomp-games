/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Unk3;

typedef struct {
    u8 unk_00[0xf44];
    s32 unk_f44;
    u8 unk_f48[0x30];
    s32 unk_f78;
} Unk2;

typedef struct {
    u8 unk_00[0x7b0];
    s32 unk_7b0;
} Unk1;

typedef struct {
    void *unk_00;
    s32 unk_04;
    u8 unk_08[0x2];
    s16 unk_0a;
    u8 unk_0c[0x4];
    s16 unk_10;
    u8 unk_12;
    u8 unk_13;
    u8 unk_14[0x5];
    u8 unk_19;
    u8 unk_1a[0x2];
    u16 unk_1c;
    u8 unk_1e[0x6];
    s32 unk_24;
    u8 unk_28[0x6];
    u16 unk_2e;
    u16 unk_30;
    s16 unk_32;
    s32 unk_34;
} Obj;

u8 func_0200ea0c();                  /* extern */
M2C_UNK func_02014c0c();                      /* extern */
M2C_UNK func_02075f00();        /* extern */
M2C_UNK func_020a04c8();             /* extern */
void func_020b81b8(s32, void *, s32);
M2C_UNK func_020f8678();       /* extern */
M2C_UNK func_020f86e8();       /* extern */
extern M2C_UNK data_0213bdcc;
typedef struct {
    u8 unk_00[0xF74];
    s32 x;
    s32 y;
    s32 z;
} Game;
extern Game data_02143cc0;

extern M2C_UNK data_0214bcc0;

void func_0201382c(Obj *arg0) {
    s32 temp_r1;
    u8 temp_r0;

    arg0->unk_13 = func_0200ea0c((u8 *) arg0 + 0x20, ((Unk1 *) &data_0214bcc0)->unk_7b0, arg0->unk_13);
    temp_r0      = arg0->unk_19;
    switch (temp_r0) {                              /* irregular */
        case 0:
            arg0->unk_19 = 1U;
            arg0->unk_1c = 0U;
            arg0->unk_32 = 0x50;
            arg0->unk_34 = (s32) ((Unk2 *) &data_02143cc0)->unk_f78;
            arg0->unk_10 = 0;
            arg0->unk_0a = 0x7FFF;
            arg0->unk_04 = 0;
            func_020a04c8(arg0, 0x1C0);
            func_02075f00(arg0->unk_00, ((Unk2 *) &data_02143cc0)->unk_f44, 0);
            func_020f8678(M2C_FIELD(arg0->unk_00, s32 *, 0xC), 0, 0xF);
            func_020f86e8(M2C_FIELD(arg0->unk_00, s32 *, 0xC), 0, 0x400);
        /* fallthrough */
        case 1:
            arg0->unk_24 = (s32) (arg0->unk_24 + arg0->unk_32);
            arg0->unk_32 = (s16) (((arg0->unk_1c + 1) * 0x14) + arg0->unk_32);
            if ((((Unk3 *) &data_0213bdcc)->unk_48 & 1) && (arg0->unk_1c == 0)) {
                arg0->unk_24 = (s32) arg0->unk_34;
                arg0->unk_1c = 1U;
                return;
            }
            temp_r1 = arg0->unk_34;
            if ((s32) arg0->unk_24 > temp_r1) {
                arg0->unk_24 = temp_r1;
                arg0->unk_19 = 2U;
                arg0->unk_32 = -0x50;
                func_020b81b8(0xF, &data_02143cc0.x, 0);
            }
            break;
        case 2:
            arg0->unk_24 = (s32) (arg0->unk_24 + arg0->unk_32);
            arg0->unk_32 = (s16) (((arg0->unk_1c + 1) * 0xF) + arg0->unk_32);
            arg0->unk_2e = (u16) (arg0->unk_2e + (0x80 - (arg0->unk_1c << 6)));
            arg0->unk_30 = (u16) (arg0->unk_30 + (0x100 - (arg0->unk_1c << 7)));
            if ((s32) arg0->unk_24 > (s32) arg0->unk_34) {
                func_02014c0c(arg0);
            }
            break;
    }
}
