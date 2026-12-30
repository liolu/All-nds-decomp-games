/* compiler: 2.0/sp1p5 */
/* thunkobj: keep NceMotionData_ConstructLocal = _ZN23PointObjDescriptorLocalC1Ev */
/* thunkobj: vtable _ZTV23PointObjDescriptorLocal = data_ov004_020ca074 */
/* thunkobj: vtable _ZTV8PairDesc = data_ov004_020c9f14 */
/* thunkobj: vtable _ZTV8PoseDesc = data_ov004_020c9db0 */
/* thunkobj: vtable _ZTV7KeyDesc = data_ov004_020c9d54 */
/* thunkobj: vtable _ZTV9ColorDesc = data_ov004_020c9dd0 */
/* thunkobj: vtable _ZTV10ColorDesc2 = data_ov004_020c9df0 */
/* thunkobj: extern _ZN8BaseDescC2Ev = SceneEventData_Construct */
/* Constructor of an object description read from a stream. Every part has a virtual Load (slot 5), declared by the
   abstract class Loadable; the field layout comes from the Load functions 020c6084, 020c50c0, 020c315c, 020c3b10,
   020c3f18 and 020c4460. */
#include "ov004_desc.h"

/* vtable data_ov004_020ca074 */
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
