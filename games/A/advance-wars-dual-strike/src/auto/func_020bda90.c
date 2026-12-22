/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020c44b8();                            /* extern */
M2C_UNK func_020c4704();                            /* extern */
M2C_UNK func_020c7990();                /* extern */
M2C_UNK func_020c7a48();                            /* extern */
M2C_UNK func_020c7ab4();                            /* extern */
M2C_UNK func_020c7ad4();                            /* extern */
M2C_UNK func_020c7b34();                            /* extern */
M2C_UNK func_020c7b64();                            /* extern */
M2C_UNK func_020eaa50();                     /* extern */
M2C_UNK func_020eabb8();                            /* extern */
M2C_UNK func_020f8c40();                            /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020bda90(void) {
    void *temp_r0;

    func_020c7b64();
    func_020c7a48();
    func_020c7990(
        M2C_FIELD(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4), u16 *, 0x34), 0);
    func_020c7b34();
    func_020c7ad4();
    temp_r0 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    func_020eaa50(M2C_FIELD(temp_r0, u8 *, 0x58), M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C4), u16 *, 0x34));
    func_020eabb8();
    func_020c7ab4();
    func_020f8c40();
    func_020c4704();
    func_020c44b8();
}
