/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b64();                                /* extern */
M2C_UNK func_02011b74();                            /* extern */
s32 func_02013f98();                                /* extern */
M2C_UNK func_020144cc();                    /* extern */
M2C_UNK func_020144dc();                    /* extern */
M2C_UNK func_02014b44();                    /* extern */
M2C_UNK func_02023678();                            /* extern */
M2C_UNK func_02023714();                            /* extern */
M2C_UNK func_02023a74();                            /* extern */
M2C_UNK func_02023b80();                         /* extern */
M2C_UNK func_02023c74();    /* extern */
M2C_UNK func_02024278();                            /* extern */
M2C_UNK func_020242ec();                            /* extern */
s32 func_02024328();                        /* extern */
M2C_UNK func_0205ba88();                            /* extern */
extern M2C_UNK data_020a43fc;

void func_0206d06c(void *arg0, s32 arg1, s32 arg2) {
    func_02011b48();
    func_02011b74();
    func_020144cc(func_02013f98(), 3);
    func_02011b48();
    func_02014b44(func_02011b64(), 3);
    func_02023678();
    func_02023714();
    func_02023b80(M2C_FIELD(arg0, s32 *, 4));
    func_02023c74(arg1, &data_020a43fc, 0, -1);
    func_02024278();
    func_02011b48();
    func_02011b74();
    func_020144dc(func_02013f98(), 3);
    if (func_02024328(1, arg2) != 0) {
        do {
            func_0205ba88();
        } while (func_02024328(1, arg2) != 0);
    }
loop_4:
    if (func_02024328(1, arg2) != 0) {
        func_0205ba88();
        goto loop_4;
    }
    func_020242ec();
    if (func_02024328(1, arg2) != 0) {
        do {
            func_0205ba88();
        } while (func_02024328(1, arg2) != 0);
    }
    func_02023a74();
}
