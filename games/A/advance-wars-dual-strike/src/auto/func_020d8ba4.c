/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020196a0();                     /* extern */
M2C_UNK func_020db0b0();              /* extern */
M2C_UNK func_020ebbfc();                            /* extern */
M2C_UNK func_02105b14();                            /* extern */
M2C_UNK func_02106f3c();                            /* extern */
extern s32 data_022cd0ac;
extern s32 data_027e027c;
extern s32 data_027e0284;
extern M2C_UNK func_02106dfc;
extern M2C_UNK func_02106e34;

void func_020d8ba4(void) {
    void *temp_r1;

    if (data_022cd0ac == 0) {
        temp_r1 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
        if (M2C_FIELD(temp_r1, u8 *, 0x8A) == 0) {
            func_020db0b0(func_020196a0(M2C_FIELD(temp_r1, u8 *, 0x58), 0), &func_02106e34);
            return;
        }
        func_020db0b0(func_020196a0(M2C_FIELD(temp_r1, u8 *, 0x58), 0), &func_02106dfc);
        return;
    }
    func_02105b14();
    func_020ebbfc();
    func_02106f3c();
}
