/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    s32 id0;
    s32 id1;
    s32 id2;
    s32 id3;
} AnaFileIds;

void ReadAnaFile(s32, s32 *, s32 *);
void ReadShipsFile(s32 shipNo, s32 partNo, s32 *size) {
    AnaFileIds ids;

    ids.id3 = partNo;
    ids.id2 = shipNo;
    ids.id0 = 5;
    ids.id1 = 8;
    ReadAnaFile(4, &ids.id0, size);
}
