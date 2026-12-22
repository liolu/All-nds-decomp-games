#include "m2c.h"

M2C_UNK func_02046050();                            /* extern */
M2C_UNK func_0204643c();                            /* extern */
M2C_UNK func_02082d58();           /* extern */
M2C_UNK func_02089718();                     /* extern */
extern s32 data_020e5b18;
extern s32 data_020ec300;
extern s8 data_020ec395;

void func_0201ea54(void *arg0, s32 arg1) {
    data_020ec395 = 1;
    func_02089718(0);
    if (arg1 != 0) {
        if (data_020e5b18 == 0) {
            func_02046050();
        }
        func_0204643c();
        return;
    }
    func_02082d58(data_020ec300, M2C_FIELD(arg0, s32 *, 0x40), 0);
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0x94), s8 *, 0x156) = 0;
}
