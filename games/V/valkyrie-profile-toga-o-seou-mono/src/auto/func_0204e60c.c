/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02005e74();
void func_02020850();
extern M2C_UNK data_0209f7b0;
extern void *data_020b8a8c;

void *func_0204e60c(s32 arg0) {
    s32 temp_r1;
    s32 temp_r3;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0209f7b0;
    temp_r1                        = M2C_FIELD(arg0, void **, 0x14);
    temp_r3                        = data_020b8a8c;
    if (temp_r3 == M2C_FIELD(temp_r1, s32 *, 0x1C)) {
        data_020b8a8c = temp_r1;
        func_02005e74(0, temp_r1, &data_020b8a8c, temp_r3);
    }
    if (M2C_FIELD(arg0, void **, 0x14) != 0) {
        func_02020850();
    }
    return arg0;
}
