/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff80e0();
void func_02020ce0();
void func_020739e8();
void func_02001498();
extern M2C_UNK data_027e0928;

void *func_02094000(void *arg0) {
    void *temp_r0;

    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x50), (s32) (arg0 + 0x50));
    temp_r0 = M2C_FIELD(arg0, void **, 0x40);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, u8 *, 8) = (u8) (M2C_FIELD(temp_r0, u8 *, 8) - 1);
        if (M2C_FIELD(temp_r0, u8 *, 8) == 0) {
            func_02020ce0((s32) temp_r0);
        }
        M2C_FIELD(arg0, void **, 0x40) = NULL;
    }
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x34), (s32) (arg0 + 0x34));
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x1C), (s32) (arg0 + 0x1C));
    func_020739e8((s32) arg0);
    func_02001498((s32) &data_027e0928, (s32) arg0);
    return arg0;
}
