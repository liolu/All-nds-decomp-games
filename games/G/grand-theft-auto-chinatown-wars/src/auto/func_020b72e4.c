/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b75d0();
void func_020b4a38();
extern M2C_UNK data_021ec68c;
void func_020b72e4(void *arg0) {
    unsigned int var_r2;
    void **temp_r0;
    temp_r0 = *(*((void ****) (((s8 *) arg0) + 0x128)));
    if (temp_r0 != ((void *) 0)) {
        var_r2 = 0;
    } else {
        var_r2 = -1;
    }
    if ((var_r2 != (-1)) && (((void *) 0) != temp_r0)) {
        (*((M2C_UNK(**)(void **, u32))(((s8 *) (*temp_r0)) + 8)))(temp_r0,
                                                                  ((u32) ((*((s32 *) (((s8 *) arg0) + 0x12C))) * 4)) >> 2);
    }
    *((s8 *) (((s8 *) arg0) + 0x138)) = 0;
    func_020b75d0((s32) arg0);
    if (*((u8 *) (((s8 *) arg0) + 0x13B))) {
        func_020b4a38((s32) (&data_021ec68c));
    }
}
