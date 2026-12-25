/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[4];
    s32 unk_04;
    u8 unk_08[0x5E];
    u16 unk_66;
    u8 unk_68[0x43];
    s8 unk_AB[14];
    s8 unk_B9[33];
    s8 unk_DA[14];
    u8 unk_E8[0x29];
    u8 unk_111;
    u8 unk_112[4];
    u8 unk_116;
    u8 unk_117;
    u8 unk_118;
    u8 unk_119[0x17];
    u8 unk_130;
} Stat;

typedef struct {
    u8 unk_00[0x44];
    Stat *unk_44;
} Unit;

typedef struct {
    u8 unk_00[0x3C];
    Unit *unk_3C[24];
    u8 unk_9C[0x277];
    u8 unk_313[0x11];
    s32 unk_324;
} Field;

typedef struct {
    Field *unk_00;
    s32 unk_04;
    u8 unk_08[0x18];
    s32 unk_20;
    u8 unk_24[4];
    u8 unk_28[0x110];
    s32 unk_138;
    u8 unk_13C[0x10];
    s32 unk_14C;
    u8 unk_150[0x18];
    s16 *unk_168;
    s16 unk_16C;
} Btl;

void func_ov006_020e8230(Btl *btl, int type);
void func_ov006_020e8548(Btl *btl);
void func_ov006_020e8860(Btl *btl);
void func_ov006_020e8cb4(Btl *btl, int type);

static inline Unit *GetUnit(Field *field, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return field->unk_3C[id - 1];
}

int func_ov006_020ea2d8(Btl *btl) {
    int i;

    if (btl->unk_168 == NULL) {
        return 0;
    }
    if (GetUnit(btl->unk_00, btl->unk_04)->unk_44->unk_66 & 0x90) {
        return 0;
    }
    for (i = 0; btl->unk_168[i] >= 0; i += 2) {
        btl->unk_16C = btl->unk_168[i + 1];
        switch (btl->unk_168[i]) {
            case 12:
            case 14:
            case 16:
            case 18:
            case 20:
            case 22:
                func_ov006_020e8cb4(btl, btl->unk_168[i]);
                break;
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
                func_ov006_020e8230(btl, btl->unk_168[i]);
                break;
            case 2:
                func_ov006_020e8548(btl);
                break;
            case 1:
                func_ov006_020e8230(btl, btl->unk_168[i]);
                break;
            case 3:
                func_ov006_020e8860(btl);
                break;
        }
        if (btl->unk_14C >= 0) {
            break;
        }
    }
    return btl->unk_14C >= 0 ? 1 : 0;
}
