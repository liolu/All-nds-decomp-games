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

s32 MSL_SetRandSeed();
s32 SocketStartUp();
s32 current_time();
s32 gpiReset(Obj **);
s32 gpiDestroy(Obj **);
s32 gpiInitProfiles(Obj **);
s32 gsDebugFormat(Obj **, s32 *);
s32 DWCi_GsFree(void *);
void *DWCi_GsMalloc(s32);
s32 memset(void *, s32, s32);
extern M2C_UNK data_ov123_020d9f54;
s32 gpiInitialize(Obj **connection, s32 productId, s32 namespaceId) {
    Obj *iconnection;
    s32 result;
    s32 i;
    *connection = NULL;
    iconnection = DWCi_GsMalloc(0x490);
    if (iconnection == NULL) {
        return 1;
    }
    memset(iconnection, 0, 0x490);
    iconnection->f0   = 0;
    iconnection->f418 = 0;
    iconnection->f100 = 1;
    iconnection->f104 = 0;
    iconnection->f108 = 0;
    iconnection->f10C = 0;
    iconnection->f46C = productId;
    iconnection->f470 = namespaceId;
    if (gpiInitProfiles(&iconnection) == 0) {
        DWCi_GsFree(iconnection);
        iconnection = NULL;
        return 1;
    }
    i                 = 0;
    iconnection->f420 = 0;
    do {
        iconnection->ent[i].a = 0;
        iconnection->ent[i].b = 0;
        i += 1;
    } while (i < 6);
    iconnection->f460 = 0;
    gsDebugFormat(&iconnection, &data_ov123_020d9f54);
    result = gpiReset(&iconnection);
    if (result != 0) {
        gpiDestroy(&iconnection);
        return result;
    }
    SocketStartUp();
    current_time();
    MSL_SetRandSeed();
    *connection = iconnection;
    return 0;
}
