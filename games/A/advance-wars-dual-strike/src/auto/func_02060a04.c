/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020260c4(); /* extern */
s32 func_0207e320();                                /* extern */
s32 func_0207e334();                                /* extern */
extern M2C_UNK data_0217a1a0;
extern M2C_UNK data_0217a1c8;
extern M2C_UNK data_0217a1f0;
extern M2C_UNK data_0217a240;
extern M2C_UNK data_0217a268;
extern M2C_UNK data_0217a290;
extern M2C_UNK data_0217a2b8;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_02060a04(void) {
    void *temp_r1;

    if ((func_0207e334() == 1) && (func_0207e320() != 0)) {
        return;
    }
    func_020260c4(0, 0, &data_0217a240, 0xFE);
    func_020260c4(0, 0, &data_0217a2b8, 0xFC);
    func_020260c4(0, 0, &data_0217a1f0, 0xFD);
    temp_r1 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    if ((M2C_FIELD(temp_r1, u8 *, 0x58) == 1) || (M2C_FIELD(temp_r1, u8 *, 0x8A) == 0)) {
        func_020260c4(0, 0, &data_0217a290, 0xFB);
        func_020260c4(0, 0, &data_0217a1c8, 0xFA);
    } else {
        func_020260c4(0, 0x10, &data_0217a290, 0xFB);
        func_020260c4(0, 0x10, &data_0217a1c8, 0xFA);
    }
    if (M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x58) != 1) {
        return;
    }
    func_020260c4(0, 0, &data_0217a1a0, 0xF9);
    func_020260c4(0, 0, &data_0217a268, 0xF8);
}
