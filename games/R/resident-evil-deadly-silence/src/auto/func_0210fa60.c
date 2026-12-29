/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

M2C_UNK func_02102a44();                            /* extern */
M2C_UNK func_021054c0(s32);                         /* extern */

void func_0210fa60(s32 arg0, Obj *arg1) {
    if (arg1->unk_00 == 0) {
        func_02102a44(arg0);
    }
    func_021054c0(arg1->unk_04);
}
