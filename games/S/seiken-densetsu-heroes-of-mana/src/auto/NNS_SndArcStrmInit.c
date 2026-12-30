/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK NNS_FndAppendListObject(M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK OS_InitMutex(M2C_UNK *);                    /* extern */
M2C_UNK NNS_SndStrmInit(M2C_UNK *);                   /* extern */
M2C_UNK SndArcStrm_CreateThread(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK NNS_SndArcStrmSetupPlayer(M2C_UNK);                     /* extern */
M2C_UNK NNS_FndInitList(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK FS_InitFile(void *);                      /* extern */
extern s32 data_02039500;
extern M2C_UNK *data_02039508;
extern M2C_UNK data_0203950c;
extern M2C_UNK data_02039518;
extern M2C_UNK data_02039530;
extern M2C_UNK data_020396c0;
extern M2C_UNK data_020398c0;
extern M2C_UNK data_02039dac;

void NNS_SndArcStrmInit(M2C_UNK arg0, M2C_UNK arg1) {
    u8 *var_r4;
    s32 var_r8;
    u8 *var_r7;
    s32 var_r8_2;

    if (data_02039500 != 0) {
        NNS_SndArcStrmSetupPlayer(arg1);
        return;
    }
    data_02039500 = 1;
    NNS_FndInitList(&data_0203950c, 0);
    var_r7 = (u8 *) &data_02039530;
    var_r8 = 0;
    do {
        NNS_FndAppendListObject(&data_0203950c, (M2C_UNK *) var_r7);
        var_r8 += 1;
        var_r7 += 0x30;
    } while (var_r8 < 8);
    OS_InitMutex(&data_02039518);
    var_r4        = (u8 *) &data_02039dac;
    data_02039508 = (M2C_UNK *) &data_020396c0;
    var_r8_2      = 0;
    do {
        M2C_FIELD(var_r4, s32 *, 0x110) = (s32) (M2C_FIELD(var_r4, s32 *, 0x110) & ~1);
        FS_InitFile(var_r4 + 0x5C);
        NNS_SndStrmInit((M2C_UNK *) var_r4);
        M2C_FIELD(var_r4, s32 *, 0x148) = var_r8_2;
        M2C_FIELD(var_r4, s8 *, 0x124)  = 0;
        M2C_FIELD(var_r4, s32 *, 0x12C) = 0;
        M2C_FIELD(var_r4, s32 *, 0x130) = 0;
        var_r8_2 += 1;
        M2C_FIELD(var_r4, s32 *, 0x120) = 0;
        var_r4 += 0x170;
    } while (var_r8_2 < 4);
    NNS_SndArcStrmSetupPlayer(arg1);
    SndArcStrm_CreateThread(&data_020398c0, arg0);
}
