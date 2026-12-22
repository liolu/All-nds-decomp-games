/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02023d00();                       /* extern */
M2C_UNK func_02024054();          /* extern */
s32 func_020ebab8();                                /* extern */
extern M2C_UNK data_021865c8;
extern s32 data_027e027c;
extern s32 data_027e0288;

void func_020eb8cc(void) {
    if (data_027e027c != data_027e0288) {
        return;
    }
    if (func_020ebab8() == 0) {
        return;
    }
    if (func_02023d00(&data_021865c8) != 0) {
        return;
    }
    func_02024054(&data_021865c8, 3);
}
