/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0206f30c();
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e263c;
extern M2C_UNK func_ov153_0223b1c8;
void func_ov153_0223b280(void) {
    s8 *new_var;
    if ((*((void **) (((s8 *) (&data_021e263c)) + 0x18))) != ((void *) 0)) {
        new_var = (s8 *) (*((void **) (((s8 *) (&data_021e263c)) + 0x18)));
        *((M2C_UNK **) (((s8 *) (*((void **) (((s8 *) (&data_021e263c)) + 0x18)))) + 0x234)) = &func_ov153_0223b1c8;
        *((s32 *) (new_var + 0x238))                                                         = 0;
        if (((*((void **) (4 + ((s8 *) (&data_021e1a3c))))) != ((void *) 0)) &&
            ((*((s32 *) (((s8 *) (*((void **) (((s8 *) (&data_021e1a3c)) + 4)))) + 0x2E8))) == 4)) {
            *((s32 *) (((s8 *) (*((void **) (((s8 *) (&data_021e263c)) + 0x18)))) + 0x16C)) = 0x545;
        } else {
            *((s32 *) (((s8 *) (*((void **) (((s8 *) (&data_021e263c)) + 0x18)))) + 0x16C)) = 0x541;
        }
        func_0206f30c((s32) (*((void **) (((s8 *) (&data_021e263c)) + 0x18))), 0x14, 0x70, 0x50, 0x58C);
    }
}
