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
extern void *data_020e052c;

void func_020331d8(void) {
    func_01ff818c(M2C_FIELD(data_020e052c, s32 *, 0x148));
    func_02014b30(M2C_FIELD(data_020e052c, s32 *, 0x148));
    func_02014484(4, 0, 0x668, M2C_FIELD(data_020e052c, s32 *, 0x148), 0);
    func_0202bcec(data_020e052c + 0x134);
    func_02014a64(M2C_FIELD(data_020e052c, s32 *, 0x148));
    func_0203b4a8();
    func_02037fcc(0);
    func_0202d6a8(data_020e052c + 0x6C, 0);
}
