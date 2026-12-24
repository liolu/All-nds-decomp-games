/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0206e820();
void func_0206289c();
void func_02051f38();
void func_020619f0();
void func_02052f24();
extern M2C_UNK data_021e263c;

void func_02051e68(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, void **, 4);
    if (temp_r0 != NULL) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(temp_r0, s32 *, 0x9C);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0), M2C_UNK (**)(), 0x5C)(M2C_FIELD(arg0, void **, 4));
        temp_r0_2 = M2C_FIELD(arg0, void **, 4);
        if (temp_r0_2 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0), M2C_UNK (**)(), 4)(temp_r0_2);
        }
        if (M2C_FIELD(&data_021e263c, s32 *, 0x18) != 0) {
            func_0206e820(M2C_FIELD(&data_021e263c, s32 *, 0x18));
        }
        if (M2C_FIELD(arg0, u8 *, 0xD5F) != 0) {
            if (M2C_FIELD(arg0, s32 *, 8) == 0x22) {
                func_0206289c((s32) (arg0 + 0xC));
            }
            func_02051f38((s32) arg0);
            if (M2C_FIELD(arg0, s32 *, 8) == 0x22) {
                func_020619f0((s32) (arg0 + 0xC), 0);
            }
        }
        M2C_FIELD(arg0, void **, 4) = NULL;
        func_02052f24((s32) arg0, M2C_FIELD(arg0, s32 *, 8));
    }
}
