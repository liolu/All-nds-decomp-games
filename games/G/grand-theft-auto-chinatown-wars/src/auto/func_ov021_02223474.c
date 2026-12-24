/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff80e0();
M2C_UNK func_01fff558();
M2C_UNK func_020a6d30();
M2C_UNK func_020a72ac();
s32 func_020a74d8();
M2C_UNK func_020b61e8();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov021_02231fc0;
void func_ov021_02223474(void *arg0) {
    s32 sp0[2];
    int new_var;
    void **temp_r0;
    void *new_var2;
    *((s32 *) (((s8 *) arg0) + 0xB8)) = (s32) ((*((s32 *) (((s8 *) arg0) + 0xB8))) - 0x1800);
    new_var2                          = arg0;
    new_var                           = 0xFFFFC667;
    func_020a6d30(arg0 + 0x8C, arg0 + 0xB0, 0, 0);
    if (((s32) (*((s32 *) (((s8 *) new_var2) + 0xB8)))) <= new_var) {
        *((s32 *) (((s8 *) arg0) + 0xB8)) = -0x3999;
        func_020a6d30(arg0 + 0x8C, arg0 + 0xB0, 0, 0);
        *((s8 *) (((s8 *) arg0) + 0x1C)) = 0;
        if (func_020a74d8(arg0 + 0x8C)) {
            func_020a72ac(arg0 + 0x8C, 0);
        }
        temp_r0 = *(*((void ****) (((s8 *) arg0) + 0x30)));
        if (temp_r0 != ((void *) 0)) {
            (*((M2C_UNK(**)(void **, u32))(((s8 *) (*temp_r0)) + 8)))(temp_r0,
                                                                      ((u32) ((*((s32 *) (((s8 *) arg0) + 0x34))) * 4)) >> 2);
        }
    } else {
        func_01fff558(sp0, arg0, *((PAIR8 *) (&data_ov021_02231fc0)));
        func_020b61e8(&data_021ebfe2, 1, sp0);
        func_01ff80e0(*((s32 *) sp0), sp0);
    }
}
