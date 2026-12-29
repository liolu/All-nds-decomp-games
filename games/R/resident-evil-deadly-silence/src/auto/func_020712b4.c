/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[3];
    u8 unk3;
    u8 unk4;
    u8 unk_05[3];
    s16 x;
    s16 z;
    s16 angle;
    u8 unk_0e[0x250];
    u8 unk25E[9];
    u8 unk_267;
    u16 unk268;
    u16 unk26A;
} SaveInfo;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk_04[5];
    u8 unk9;
    u8 unk_0a[2];
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 unkF;
    u8 unk_10[0xC];
    u16 unk1C;
    u16 unk1E;
} Status;

typedef struct {
    u8 unk_00[0x80];
    s16 x;
    s16 y;
    s16 z;
    s16 unk_86;
    s16 angle;
} Player;

extern SaveInfo data_0213bdcc;
extern Player data_02144bc0;
extern u8 data_02144cc0[];
extern u8 data_02143cc0[];
extern Status data_0213ad98;

void func_020712b4(void) {
    data_02144bc0.x      = data_0213bdcc.x;
    data_02144bc0.z      = data_0213bdcc.z;
    data_02144bc0.angle  = data_0213bdcc.angle;
    data_02144cc0[4]     = data_0213bdcc.unk4;
    data_02143cc0[0xF4D] = data_0213bdcc.unk3;
    data_0213ad98.unk0   = data_0213bdcc.unk25E[0];
    data_0213ad98.unk1   = data_0213bdcc.unk25E[1];
    data_0213ad98.unk2   = data_0213bdcc.unk25E[2];
    data_0213ad98.unk3   = data_0213bdcc.unk25E[3];
    data_0213ad98.unk9   = data_0213bdcc.unk25E[4];
    data_0213ad98.unkC   = data_0213bdcc.unk25E[5];
    data_0213ad98.unkD   = data_0213bdcc.unk25E[6];
    data_0213ad98.unkE   = data_0213bdcc.unk25E[7];
    data_0213ad98.unkF   = data_0213bdcc.unk25E[8];
    data_0213ad98.unk1C  = data_0213bdcc.unk268;
    data_0213ad98.unk1E  = data_0213bdcc.unk26A;
}
