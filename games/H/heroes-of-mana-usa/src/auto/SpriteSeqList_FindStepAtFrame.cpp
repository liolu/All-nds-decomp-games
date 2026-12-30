#include "m2c.h"
struct SeqStep {
    u16 frame;
    u8 pad[12];
};
struct SeqHeader {
    u8 pad[2];
    u16 count;
};
struct SeqList {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual s32 GetFrameCount();
    virtual s32 GetStepCount();
    virtual SeqStep *GetStep(s32);
    SeqHeader *header;
};
extern "C" {
SeqStep *SpriteSeqList_FindStepAtFrame(SeqList *list, s32 frame);
}
SeqStep *SpriteSeqList_FindStepAtFrame(SeqList *list, s32 frame) {
    SeqStep *steps;
    s32 lo;
    s32 hi;
    s32 mid;
    s32 lastFrame;
    if (list->GetStepCount() <= 0) {
        return 0;
    }
    lastFrame = list->GetFrameCount() - 1;
    if (frame >= lastFrame) {
        frame = lastFrame;
    }
    steps = list->GetStep(0);
    lo    = 0;
    hi    = list->header->count - 1;
    if (hi > 0) {
        do {
            mid = (lo + hi) >> 1;
            if (frame < steps[mid].frame) {
                hi = mid - 1;
            } else if (frame >= steps[mid + 1].frame) {
                lo = mid + 1;
            } else {
                lo = mid;
                break;
            }
        } while (lo < hi);
    }
    return &steps[lo];
}
