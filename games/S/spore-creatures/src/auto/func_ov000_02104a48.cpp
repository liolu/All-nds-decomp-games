/* compiler: 2.0/sp1p5 */
#include "m2c.h"

// The vtable of this class lives in the ROM data; only its address point is
// referenced here (data_ov000_02131918 = slot 0x00 = func_0205d39c).
extern "C" s32 data_ov000_02131918;

// Partial interface: unknown virtuals retain their observed vtable slots.
// Declarations only: the original vtable remains in the ROM data.
class Entity5D {
public:
    virtual void unknown00();
    virtual void unknown04();
    virtual void unknown08();
    virtual void unknown0c();
    virtual void unknown10();
    virtual void unknown14();
    virtual void unknown18(); // Slot 0x18.
    virtual void unknown1c();
    virtual void unknown20();
    virtual void unknown24();
    virtual void unknown28(void *); // Slot 0x28.
};

// Teardown helper called on the object.
extern "C" void func_020934a8(void *);

extern "C" void *func_ov000_02104a48(Entity5D *obj) {
    M2C_FIELD(obj, void **, 0) = (void *) &data_ov000_02131918;
    obj->unknown18();
    func_020934a8(obj);
    return obj;
}
