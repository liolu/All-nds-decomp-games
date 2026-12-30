/* compiler: 1.2/sp3  */
#include "m2c.h"

s32 NNS_SndArcGetFileAddress();
s32 NNS_SndArcSetFileAddress(s32, s32);
s32 NNS_SndArcGetCurrent();
s32 LoadFile(s32, s32 *, s32, s32, s32);
extern s32 WaveArcDisposeCallback;

s32 LoadWaveArc(s32 fileId, s32 heap, s32 setAddress) {
    s32 arc;
    s32 address;

    address = NNS_SndArcGetFileAddress();
    if (address == 0) {
        if (setAddress == 0) {
            arc = 0;
        } else {
            arc = NNS_SndArcGetCurrent();
        }
        address = LoadFile(fileId, &WaveArcDisposeCallback, arc, fileId, heap);
        if ((setAddress != 0) && (address != 0)) {
            NNS_SndArcSetFileAddress(fileId, address);
        }
    }
    return address;
}
