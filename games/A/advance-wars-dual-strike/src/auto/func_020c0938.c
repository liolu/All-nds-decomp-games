/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201e608();                            /* extern */
M2C_UNK func_0201ed68();                            /* extern */
M2C_UNK func_02024054();          /* extern */
M2C_UNK func_020bc8e0();                            /* extern */
extern M2C_UNK data_021834b4;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020c0938(s32 arg0, s32 arg1) {
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x10) = arg1;
    func_0201e608();
    func_0201ed68();
    func_020bc8e0();
    func_02024054(&data_021834b4, 3);
}
