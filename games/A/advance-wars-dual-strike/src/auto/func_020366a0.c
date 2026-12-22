/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02023cc0();            /* extern */
M2C_UNK func_02023d3c();                     /* extern */
M2C_UNK func_02033a84();                            /* extern */
s32 func_02039228();                                /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020366a0(M2C_UNK arg0) {
    if (func_02039228() != 0) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x58) == 3) {
        func_02033a84();
        func_02023cc0(arg0, 0xFF);
        return;
    }
    func_02023d3c(arg0);
}
