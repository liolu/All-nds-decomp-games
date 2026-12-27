#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

class VC1 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_02021d50(...);                         /* extern */
M2C_UNK func_02024c28(...);                   /* extern */
extern M2C_UNK data_022c714c;

void func_02052700(s8 *arg0) {
    func_02024c28(&data_022c714c);
    func_02021d50(arg0 + 0xC);
    ((VC0 *) ((s8 *) (arg0) + 0x1E04))->v2();
    if (M2C_FIELD(arg0, u8 *, 0x1E34) != 0) {
        return;
    }
    ((VC1 *) ((s8 *) (arg0) + 0x1DB8))->v2();
}
}
