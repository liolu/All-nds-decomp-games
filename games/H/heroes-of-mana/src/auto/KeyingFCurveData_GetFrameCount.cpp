#include "m2c.h"

struct FCurveKey {
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual s32 GetDuration();
    u8 unk_04[8];
};

struct FCurveData {
    s32 unk_00;
    s32 unk_04;
    s32 count;
    FCurveKey *keys;
};
extern "C" s32 KeyingFCurveData_GetFrameCount(FCurveData *self) {
    s32 total;
    s32 i;
    s32 offset;

    total = 0;
    i     = 0;
    if (self->count > 0) {
        offset = 0;
        do {
            FCurveKey *key = (FCurveKey *) ((u8 *) self->keys + offset);
            total += key->GetDuration();
            i += 1;
            offset += 12;
        } while (i < self->count);
    }
    return total;
}
