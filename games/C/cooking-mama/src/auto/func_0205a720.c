/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
void func_0205a6c0();
extern s32 data_02111cec;
extern M2C_UNK func_0205a6b4;

void func_0205a720(void) {
    void *temp_r0;
    void *temp_r1;

    temp_r0                         = (void *) func_0202f368();
    M2C_FIELD(temp_r0, s32 *, 0x38) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x38) + 1);
    if ((s32) M2C_FIELD(temp_r0, s32 *, 0x38) > 4) {
        func_0205a6c0();
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &func_0205a6b4;
        M2C_FIELD(temp_r0, s32 *, 0x38)   = 0;
        return;
    }
    switch (data_02111cec) {                        /* irregular */
        case 1:
            break;
        case 12:
            break;
        default:
            temp_r1                      = M2C_FIELD(temp_r0, void **, 0x1C);
            M2C_FIELD(temp_r1, s16 *, 6) = (s16) (M2C_FIELD(temp_r1, s16 *, 6) + 4);
        /* fallthrough */
        case 17:
            break;
    }
}
