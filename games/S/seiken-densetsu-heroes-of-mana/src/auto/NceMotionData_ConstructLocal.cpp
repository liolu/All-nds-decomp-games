/* compiler: 2.0/sp1p5 */
/* thunkobj: keep NceMotionData_ConstructLocal = _ZN23PointObjDescriptorLocalC1Ev */
/* thunkobj: vtable _ZTV23PointObjDescriptorLocal = gNceMotionEventDataVtable */
/* thunkobj: vtable _ZTV8PairDesc = gAxisSourceVtable */
/* thunkobj: vtable _ZTV8PoseDesc = gObjMotionParamVtable */
/* thunkobj: vtable _ZTV7KeyDesc = gPointSourceVtable */
/* thunkobj: vtable _ZTV9ColorDesc = gGlowEffectParamVtable */
/* thunkobj: vtable _ZTV10ColorDesc2 = gTrailEffectParamVtable */
/* thunkobj: extern _ZN8BaseDescC2Ev = SceneEventData_Construct */
/* Constructor of an object description read from a stream. Every part has a virtual Load (slot 5), declared by the
   abstract class Loadable; the field layout comes from the Load functions 020c6084, 020c50c0, 020c315c, 020c3b10,
   020c3f18 and 020c4460. */
#include "ov004_desc.h"

/* vtable gNceMotionEventDataVtable */
struct PointObjDescriptorLocal : BaseDesc {
    PairDesc unk_10;
    s32 unk_1c;
    u8 unk_20;
    Vec2 unk_24;
    s32 unk_2c;
    s32 unk_30;
    PoseDesc pose;
    u8 unk_90[4];
    ColorDesc color1;
    ColorDesc2 color2;
    PointObjDescriptorLocal();
    virtual void vf08();
    virtual void Load(void *stream);
    virtual void vf18();
};

PointObjDescriptorLocal::PointObjDescriptorLocal() {}
