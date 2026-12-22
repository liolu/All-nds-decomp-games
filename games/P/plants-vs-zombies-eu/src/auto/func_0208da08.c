/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_0206e6e0();            /* extern */
M2C_UNK func_0206eed4(); /* extern */
M2C_UNK func_02080dec(); /* extern */
M2C_UNK func_0208e124();                      /* extern */
extern M2C_UNK data_020e9070;

void func_0208da08(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, s32 *, 0x28) = 0x5A;
    func_02080dec(arg0, &data_020e9070, 3, 0, 0x41C00000);
    func_0206eed4(M2C_FIELD(arg0, void ***, 0), 0x442F0000, 0x43160000, 0x61A80, 0x53);
    temp_r0 = M2C_FIELD(arg0, void ***, 0);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0xC4)(temp_r0, 0x40);
    func_0206e6e0(M2C_FIELD(arg0, void ***, 0), 0x5B);
    func_0208e124(arg0);
}
