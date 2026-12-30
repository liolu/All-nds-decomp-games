#include "m2c.h"

class SpriteSeqListView {
public:
    virtual s32 f0(void);
    virtual s32 f1(void);
    virtual s32 f2(void);
    virtual void GetFrameCount(void);
};

extern "C" void SpriteAnim_GetSeqSlot3(u8 *anim) {
    SpriteSeqListView *seqList = (SpriteSeqListView *) (anim + 0x28);
    seqList->GetFrameCount();
}
