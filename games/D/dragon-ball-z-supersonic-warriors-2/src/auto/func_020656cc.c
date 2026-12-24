/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a4c94(s32, s32);                    /* extern */
extern s32 data_020d6274;
extern s32 data_020d627c;

void func_020656cc(void) {
    s32 temp_r1;
    s32 temp_r1_2;

    if (data_020d627c != 0) {
        temp_r1       = data_020d627c + 1;
        data_020d627c = temp_r1;
        if (temp_r1 > 0) {
            data_020d627c = 0;
        }
        func_020a4c94(0x0400006C, data_020d627c);
    }
    if (data_020d6274 == 0) {
        return;
    }
    temp_r1_2     = data_020d6274 + 1;
    data_020d6274 = temp_r1_2;
    if (temp_r1_2 > 0) {
        data_020d6274 = 0;
    }
    func_020a4c94(0x0400106C, data_020d6274);
}
