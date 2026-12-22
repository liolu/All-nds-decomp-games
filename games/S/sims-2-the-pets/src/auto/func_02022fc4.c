/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_01ff8b54();                    /* extern */
M2C_UNK func_0202461c(); /* extern */
M2C_UNK func_020a6484(); /* extern */
M2C_UNK func_020a64b8(); /* extern */
M2C_UNK func_020a6518();                      /* extern */
s32 func_020cc1fc();                             /* extern */

void func_02022fc4(void *arg0) {
    func_01ff8b54(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xD4), void **, 0x44), s32 *, 0x18),
                  (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x484), s32 *, 0x1D0) >> 0xC);
    if (((M2C_FIELD(arg0, s32 *, 0x49C) - 1) << 0xC) !=
        func_020cc1fc(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xD4), void **, 0x44), s32 *, 0x18))) {
        return;
    }
    func_020a6518(M2C_FIELD(arg0, void **, 0x484));
    func_020a64b8(M2C_FIELD(arg0, void **, 0x484), 0, 1, 1);
    func_020a6484(M2C_FIELD(arg0, void **, 0x484), 1, 1, 1);
    M2C_FIELD(arg0, s32 *, 0x488) = 2;
    func_0202461c(0x22, 0, 0x7F, 0);
}
