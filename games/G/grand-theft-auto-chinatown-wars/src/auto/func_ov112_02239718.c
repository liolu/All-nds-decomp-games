/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov112_02238d40();
extern M2C_UNK data_021e1a3c;
void func_ov112_02239718(void *arg0) {
    void *new_var2;
    void *new_var;
    void *temp_r0;
    if (((*((u8 *) (((s8 *) (*((void **) (((s8 *) (&data_021e1a3c)) + 4)))) + 0xA6D))) == 0) &&
        ((*((s32 *) (((s8 *) (*((void **) (((s8 *) (&data_021e1a3c)) + 4)))) + 0xA00))) == 0)) {
        temp_r0  = *((void **) (((s8 *) arg0) + 4));
        new_var2 = temp_r0;
        if (new_var2 != ((void *) 0)) {
            new_var                               = *((void **) (((s8 *) (&data_021e1a3c)) + 4));
            *((s32 *) (((s8 *) new_var) + 0xA14)) = (s32) (*((s32 *) (((s8 *) temp_r0) + 0x84)));
            func_ov112_02238d40((s32) new_var);
        }
    }
}
