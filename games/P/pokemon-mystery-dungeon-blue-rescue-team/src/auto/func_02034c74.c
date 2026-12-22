/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_01ff818c();                         /* extern */
M2C_UNK func_02014484(); /* extern */
M2C_UNK func_02014a64();                         /* extern */
M2C_UNK func_02014b30();                         /* extern */
M2C_UNK func_0202bcec();                      /* extern */
M2C_UNK func_0202d6a8();             /* extern */
M2C_UNK func_02037fcc();                     /* extern */
M2C_UNK func_0203b4a8();                            /* extern */
extern void *data_020e0530;

void func_02034c74(void) {
    func_01ff818c(M2C_FIELD(data_020e0530, s32 *, 0x16C));
    func_02014b30(M2C_FIELD(data_020e0530, s32 *, 0x16C));
    func_02014484(4, 0, 0x668, M2C_FIELD(data_020e0530, s32 *, 0x16C), 0);
    func_0202bcec(data_020e0530 + 0x158);
    func_02014a64(M2C_FIELD(data_020e0530, s32 *, 0x16C));
    func_0203b4a8();
    func_02037fcc(0);
    func_0202d6a8(data_020e0530 + 0x90, 0);
}
