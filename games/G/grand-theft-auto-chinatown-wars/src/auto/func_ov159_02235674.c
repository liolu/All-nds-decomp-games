/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021e263c;
void func_ov159_02235674(s32 arg0, unsigned int arg1) {
    void **temp_r0;
    *((s32 *) (((s8 *) (&data_021e263c)) + 0x30)) = arg1;
    temp_r0                                       = *(*((void ****) (((s8 *) (&data_021e263c)) + 0x38)));
    if ((*(*((void ****) (((s8 *) (&data_021e263c)) + 0x38)))) != ((void *) 0)) {
        arg1 = 0;
    } else {
        arg1 = -1;
    }
    if ((arg1 != (-1)) && ((*(*((void ****) (((s8 *) (&data_021e263c)) + 0x38)))) != ((void *) 0))) {
        (*((M2C_UNK(**)(void **, u32))(((s8 *) (*temp_r0)) + 8)))(
            *(*((void ****) (((s8 *) (&data_021e263c)) + 0x38))),
            ((u32) ((*((s32 *) (((s8 *) (&data_021e263c)) + 0x3C))) * 4)) >> 2);
    }
}
