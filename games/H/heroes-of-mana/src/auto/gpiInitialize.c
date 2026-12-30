/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} Ent;
typedef struct {
    s8 f0;
    u8 pad0[0xFF];
    s32 f100, f104, f108, f10C;
    u8 pad1[0x94];
    Ent ent[6];
    u8 pad2[0x244];
    s32 f418;
    u8 pad3[4];
    s32 f420;
    u8 pad4[0x3C];
    s32 f460;
    u8 pad5[8];
    s32 f46C;
    s32 f470;
    u8 pad6[0x1C];
} Obj;

M2C_UNK MSL_SetRandSeed();                            /* extern */
M2C_UNK SocketStartUp();                      /* extern */
M2C_UNK current_time();                      /* extern */
s32 gpiReset(Obj **);                   /* extern */
M2C_UNK gpiDestroy(Obj **);               /* extern */
s32 gpiInitProfiles(Obj **);                   /* extern */
M2C_UNK gsDebugFormat(Obj **, M2C_UNK *);    /* extern */
M2C_UNK DWCi_GsFree(void *);                /* extern */
void *DWCi_GsMalloc(M2C_UNK);                 /* extern */
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);           /* extern */
extern M2C_UNK data_ov123_020d9f54;
s32 gpiInitialize(Obj **arg0, s32 arg1, s32 arg2) {
    Obj *sp0;
    s32 temp_r0;
    s32 i;
    *arg0 = NULL;
    sp0   = DWCi_GsMalloc(0x490);
    if (sp0 == NULL) {
        return 1;
    }
    memset(sp0, 0, 0x490);
    sp0->f0   = 0;
    sp0->f418 = 0;
    sp0->f100 = 1;
    sp0->f104 = 0;
    sp0->f108 = 0;
    sp0->f10C = 0;
    sp0->f46C = arg1;
    sp0->f470 = arg2;
    if (gpiInitProfiles(&sp0) == 0) {
        DWCi_GsFree(sp0);
        sp0 = NULL;
        return 1;
    }
    i         = 0;
    sp0->f420 = 0;
    do {
        sp0->ent[i].a = 0;
        sp0->ent[i].b = 0;
        i += 1;
    } while (i < 6);
    sp0->f460 = 0;
    gsDebugFormat(&sp0, &data_ov123_020d9f54);
    temp_r0 = gpiReset(&sp0);
    if (temp_r0 != 0) {
        gpiDestroy(&sp0);
        return temp_r0;
    }
    SocketStartUp();
    current_time();
    MSL_SetRandSeed();
    *arg0 = sp0;
    return 0;
}
