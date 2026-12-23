/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b64();                            /* extern */
M2C_UNK func_02014b28();                            /* extern */
M2C_UNK func_02023678();                            /* extern */
M2C_UNK func_02023714();                            /* extern */
M2C_UNK func_02023c74();    /* extern */
M2C_UNK func_02023de4();                            /* extern */
M2C_UNK func_02024278();                            /* extern */
s32 func_02024328();                        /* extern */
extern M2C_UNK data_02092c44;

void func_02034154(s32 arg0) {
    func_02023678();
    func_02023714();
    func_02023c74(arg0, &data_02092c44, 0, -1);
    func_02024278();
    if (func_02024328(1, 0) != 0) {
        do {
            func_02011b48();
            func_02011b64();
            func_02014b28();
        } while (func_02024328(1, 0) != 0);
    }
    func_02023de4();
    func_02024328(1, 0);
}
