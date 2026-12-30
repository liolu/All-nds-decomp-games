/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    s32 size;
    s32 id0;
    s32 id1;
    s32 id2;
    s32 id3;
} AnaRequest;

void ReadAnaFile(int, s32 *, s32 *);
void getIconObjAnimeData(s32 animNo) {
    AnaRequest request;

    request.id3 = animNo;
    request.id0 = 5;
    request.id1 = 6;
    request.id2 = 1;
    ReadAnaFile(4, &request.id0, &request.size);
}
