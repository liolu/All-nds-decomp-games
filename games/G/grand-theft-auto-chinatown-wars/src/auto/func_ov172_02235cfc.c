/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov172_02235d98();
void func_02011128();
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021ec7d4;
void func_ov172_02235cfc(void *arg0) {
    unsigned int var_r2;
    void **temp_r0;
    func_ov172_02235d98(*((s32 *) (((s8 *) (&data_021e1a3c)) + 4)), *((s32 *) (((s8 *) arg0) + 8)));
    temp_r0 = *(*((void ****) (((s8 *) (&data_021ec7d4)) + 0x14)));
    if (temp_r0 != ((void *) 0)) {
        var_r2 = 0;
    } else {
        var_r2 = -1;
    }
    if ((var_r2 != (-1)) && (temp_r0 != ((void *) 0))) {
        (*((M2C_UNK(**)(void **, u32))(8 + ((s8 *) (*temp_r0)))))(
            temp_r0, ((u32) (4 * (*((s32 *) (((s8 *) (&data_021ec7d4)) + 0x18))))) >> 2);
    }
    func_02011128((s32) (&data_021818e4), 0x31E, 0x7F);
}
