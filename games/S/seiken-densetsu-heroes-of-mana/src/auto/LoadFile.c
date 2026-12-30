/* compiler: 1.2/sp3  */
#include "m2c.h"

s32 DC_StoreRange(s32, s32);
s32 NNS_SndArcGetFileSize();
s32 NNS_SndHeapAlloc(s32, s32, s32, s32, s32);
s32 NNS_SndArcReadFile(s32, s32, s32, s32);

s32 LoadFile(s32 fileId, s32 disposeCallback, s32 callbackArg1, s32 callbackArg2, s32 heap) {
    s32 buffer;
    s32 size;

    size = NNS_SndArcGetFileSize();
    if (size == 0) {
        return 0;
    }
    if (heap == 0) {
        return 0;
    }
    buffer = NNS_SndHeapAlloc(heap, size + 0x20, disposeCallback, callbackArg1, callbackArg2);
    if (buffer == 0) {
        return 0;
    }
    if (size != NNS_SndArcReadFile(fileId, buffer, size, 0)) {
        return 0;
    }
    DC_StoreRange(buffer, size);
    return buffer;
}
