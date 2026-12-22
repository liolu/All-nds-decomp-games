/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02056584();                         /* extern */
M2C_UNK func_02056684();                         /* extern */
M2C_UNK func_02056740();                            /* extern */
extern s32 data_020ca580;

void func_02056550(void) {
    s32 temp_r4;

    temp_r4 = data_020ca580 + 0x244E0;
    func_02056684(temp_r4);
    func_02056584(temp_r4);
    func_02056740();
}
