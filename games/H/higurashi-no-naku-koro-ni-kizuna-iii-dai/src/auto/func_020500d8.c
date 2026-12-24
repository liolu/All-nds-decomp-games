#include "m2c.h"

M2C_UNK func_0200e80c();        /* extern */
M2C_UNK func_02050468();                      /* extern */
M2C_UNK func_02050474();                      /* extern */
M2C_UNK func_020536d4();          /* extern */
extern M2C_UNK data_020e9f58;

void func_020500d8(void *arg0) {
    if ((u32) (M2C_FIELD(arg0, s32 *, 0xC) - 1) <= 3U) {
        func_020536d4(1, &data_020e9f58);
        if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
            do {
                func_02050468(arg0);
                func_02050474(arg0);
            } while (M2C_FIELD(arg0, s32 *, 0xC) != 0);
        }
    }
    func_0200e80c(M2C_FIELD(arg0, void **, 0x18), 0, M2C_FIELD(arg0, s32 *, 0x1C));
    func_0200e80c(arg0, 0, 0x84);
}
