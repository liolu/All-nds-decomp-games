/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020187cc();                         /* extern */
M2C_UNK func_020187d8();                            /* extern */
s32 func_0213d0c4();                       /* extern */
M2C_UNK func_0213e798();     /* extern */
extern M2C_UNK func_020193ec;

void func_02019430(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020187d8();
        func_020187cc(0xA);
        return;
    }
    if (func_0213d0c4(&func_020193ec) != 0) {
        func_020187d8();
        func_020187cc(0xA);
        return;
    }
    func_020187cc(1);
    func_0213e798(0, 0xFFFF, 0x50, 5, 0x50);
}
