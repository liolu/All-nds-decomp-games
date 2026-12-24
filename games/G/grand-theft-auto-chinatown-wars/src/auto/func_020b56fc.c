/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b5988();
void func_02001498();
void func_01ff80e0();
extern M2C_UNK data_0215a30c;
extern s32 data_02161e38;
extern M2C_UNK data_02162550;
extern M2C_UNK data_02162560;

void *func_020b56fc(void *arg0) {
    s32 temp_r1;
    void *temp_r1_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02162550;
    func_020b5988((s32) arg0);
    if (M2C_FIELD(arg0, u8 *, 0x24) == 1) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x10);
        if (temp_r1 != 0) {
            func_02001498(data_02161e38, temp_r1);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02162560;
    temp_r1_2                      = M2C_FIELD(arg0, void **, 8);
    if (temp_r1_2 != NULL) {
        M2C_FIELD(temp_r1_2, void **, 0xC)                   = (void *) M2C_FIELD(arg0, void **, 0xC);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 8) = (void *) M2C_FIELD(arg0, void **, 8);
        M2C_FIELD(arg0, void **, 8)                          = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215a30c;
    *M2C_FIELD(arg0, s32 **, 4)    = 0;
    func_01ff80e0((s32) M2C_FIELD(arg0, s32 **, 4), (s32) (arg0 + 4));
    return arg0;
}
