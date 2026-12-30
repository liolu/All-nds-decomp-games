#include "m2c.h"

class SeqList {
public:
    virtual s32 f0(void);
    virtual s32 f1(void);
    virtual s32 f2(void);
    virtual s32 f3(void);
    virtual s32 GetDuration(s32);
};

extern "C" s32 SpriteSeqList_GetStep(SeqList *list, s32 index) {
    s32 duration;

    duration = list->GetDuration(index);
    if (duration <= 0) {
        return 0;
    }
    s32 steps;

    steps = *(s32 *) ((u8 *) list + 4) + 4;
    return index * 14 + steps;
}
